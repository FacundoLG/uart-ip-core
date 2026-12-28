module uart_rx #(
    parameter CLK_FREQ = 27_000_000,
    parameter BAUD_RATE = 115_200
)(
    input wire clk,
    input wire rst,
    input wire rx,
    output reg [7:0] rx_data,
    output reg rx_done
);

localparam IDLE  = 2'b00;
localparam START = 2'b01;
localparam DATA  = 2'b10;
localparam STOP  = 2'b11;

reg [1:0] state; // 00=IDLE, 01=START, 10=DATA, 11=STOP


localparam CLKS_PER_BIT   = CLK_FREQ/ BAUD_RATE;
localparam CLK_COUNT_SIZE = $clog2(CLKS_PER_BIT);

reg [CLK_COUNT_SIZE -1:0] clk_count = 0;

reg [2:0] rx_sync = 3'b111;
reg [2:0] bit_index = 0;

//RX SYNC
always @(posedge clk) begin
    if (!rst) begin
        rx_sync <=3'b111;
    end else begin
        rx_sync <= {rx_sync[1:0], rx};    
    end
end


always @(posedge clk) begin
    if (!rst) begin
        bit_index <=0;
        state <= 2'b00;
        clk_count <= 0;
        rx_data <= 0;
        rx_done <= 0;
    end else begin
        rx_done <= 0;
        case (state)
            IDLE:
                if (!rx_sync[2]) begin
                    state <= START;
                end 
            START:
                if (rx_sync[2]) begin
                    state <= IDLE;
                    clk_count <= 0;
                end else begin
                    if(clk_count == CLKS_PER_BIT/2) begin
                        state <= DATA;
                        clk_count <= 0;
                        bit_index <= 0;
                    end else begin
                        clk_count <= clk_count + 1'b1;
                    end
                end
            DATA:
                if(clk_count == CLKS_PER_BIT - 1) begin
                    clk_count <= 0;
                    rx_data[bit_index] <= rx_sync[2];
                    if (bit_index == 3'd7) begin
                        bit_index <= 0;
                        state <= STOP;
                    end else begin
                        bit_index <= bit_index + 1'b1;
                    end
                end else begin
                    clk_count <= clk_count + 1'b1;
                end
            STOP:
                if(clk_count == CLKS_PER_BIT - 1) begin
                    state <= IDLE;
                    clk_count <= 0;
                    bit_index <= 0;
                    if (rx_sync[2]) begin //just
                        rx_done <= 1'b1; 
                    end
                end else begin
                    clk_count <= clk_count + 1'b1;
                end
                
        endcase        
    end
end



endmodule
