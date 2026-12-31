module uart_tx #(
    parameter CLK_FREQ = 27_000_000,
    parameter BAUD_RATE = 115_000
)(
    input  wire clk,        //Clock: Clock signal
    input  wire rst,         //Reset: Reset module when equals 0
    input  wire start,       //Start: New data is ready
    input  wire [7:0] data,  //Data
    
    output reg tx,          //TX: TX output signal
    output reg tx_ready,    //Ready: Ready to get data
    output reg tx_idle      //Idle: Idle state signal
);

localparam IDLE  = 2'b00;
localparam START = 2'b01;
localparam DATA  = 2'b10;
localparam STOP  = 2'b11;


localparam CLKS_PER_BIT = CLK_FREQ/BAUD_RATE;
localparam CLK_COUNT_SIZE = $clog2(CLKS_PER_BIT);

reg [CLK_COUNT_SIZE - 1: 0] clk_count = 0;

reg [1:0] state = 0;
reg [7:0] shadow_data = 0;
reg [2:0] bit_index = 0;


always @(posedge clk) begin
    if (!rst) begin
        state <= 0;
        shadow_data <=0;
        tx <= 1'b1;
        tx_idle <= 1'b1;
        tx_ready <= 1'b1;
    end else begin
        if (tx_ready && start) begin
            shadow_data <= data;
            tx_ready <= 0;
        end
        case (state)
            IDLE:
                begin
                    if (start) begin
                        state <= START;
                        tx_idle <= 0;
                    end else begin
                        tx <= 1;
                        tx_idle <= 1;
                    end
                end
            START:
                begin
                    if (clk_count == CLKS_PER_BIT -1'b1) begin
                        state <= DATA;
                        clk_count <=0;
                    end else begin
                        clk_count <= clk_count + 1'b1;
                        tx <= 0;
                    end
                end
            DATA:
                if (clk_count == CLKS_PER_BIT - 1'b1) begin
                    if (bit_index == 3'd7) begin
                    bit_index <= 0;
                    state <= STOP;
                    end else begin
                        bit_index <= bit_index + 1'b1;
                    end
                    clk_count <= 0;
                end else begin
                    clk_count <= clk_count + 1'b1;
                    tx <= shadow_data[bit_index];                       
                end
            STOP:
                begin
                    if (clk_count == CLKS_PER_BIT - 1'b1) begin
                        state <= IDLE;
                        tx_ready <= 1'b1;
                        clk_count <= 0;
                    end else begin
                        tx <= 1'b1; 
                        clk_count <= clk_count + 1'b1;
                    end
                end
        endcase
    end
end


    


endmodule
