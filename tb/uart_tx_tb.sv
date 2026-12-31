`timescale 1ns/1ps

module uart_tx_tb;
    localparam CLK_FREQ = 27_000_000;
    localparam BAUD_RATE = 115_000;

    //Seed
    integer seed_val;
    initial begin
        if ($value$plusargs("SEED=%d",seed_val)) begin
            $display("Setting Seed to: %0d",seed_val);
            $urandom(seed_val);
        end
    end

    reg clk = 0;
    reg rst = 0; // 0 = reset, 1 = normal operation
    reg [7:0] data = 0;
    reg start = 0;
    
    reg tx;
    reg tx_ready;
    reg tx_idle;

    uart_tx #(
        .CLK_FREQ(CLK_FREQ),
        .BAUD_RATE(BAUD_RATE)
    ) dut (
        .clk(clk),
        .rst(rst),
        .start(start),
        .data(data),
        .tx(tx),
        .tx_ready(tx_ready),
        .tx_idle(tx_idle)
    );
    
    reg [7:0] rx_data;
    reg rx_done;
    uart_rx #(
        .CLK_FREQ(CLK_FREQ),
        .BAUD_RATE(BAUD_RATE)
    ) rx_unit (
        .clk(clk),
        .rst(rst),
        .rx(tx),
        .rx_data(rx_data),
        .rx_done(rx_done)
    );

   
    task automatic load_data_and_check (input [7:0]test_data);
       start = 1;
       data = test_data;
       @(posedge clk);
       start = 0;

       //Wait until uart_rx complete reception
       @(posedge rx_done);

       //Check
       if (rx_data === test_data) begin
        
       end
    endtask

    //Toggle clk every 18.5 ns (half period)
    always #18.5 clk = ~clk;
    localparam CLKS_PER_BIT = CLK_FREQ/BAUD_RATE;

    initial begin
        rst = 0;
        @(posedge clk);
        rst = 1;
        @(posedge clk);
    end

endmodule