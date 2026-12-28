`timescale 1ns/1ps

module test;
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
    reg rx = 1;

    wire [7:0] rx_data;
    wire rx_done;

    uart_rx #(
        .CLK_FREQ(CLK_FREQ),
        .BAUD_RATE(BAUD_RATE)
    ) dut (
        .clk(clk),
        .rst(rst),
        .rx(rx),
        .rx_data(rx_data),
        .rx_done(rx_done)
    );

    //Toggle clk every 18.5 ns (half period)
    always #18.5 clk = ~clk;

    localparam CLKS_PER_BIT = CLK_FREQ/BAUD_RATE;  //Clock ticks per bit

    task automatic send_byte(input [7:0] data_to_send);
        integer i;
        begin
            rx = 1'b0;
            repeat (CLKS_PER_BIT) @(posedge clk);

            for (i = 0;i < 8 ;i = i+1 ) begin
                rx =data_to_send[i];
                repeat (CLKS_PER_BIT) @(posedge clk);                
            end 

            rx = 1'b1;
            repeat (CLKS_PER_BIT) @(posedge clk);
        end
    endtask

    task automatic send_broken_byte(input [7:0] data_to_send);
        integer i;
        begin
            rx = 1'b0;
            repeat (CLKS_PER_BIT) @(posedge clk);
            for (i = 0;i < 8 ;i = i + 1) begin
                rx = data_to_send[i];
                repeat (CLKS_PER_BIT) @(posedge clk); 
            end

            rx = 1'b0;
            repeat(CLKS_PER_BIT) @(posedge clk);
            rx = 1'b1;
        end
    endtask
    

    reg rx_done_seen;

    // FLAG - Continuous monitor of rx_high
    always @(posedge clk) begin
        if (!rst)
            rx_done_seen <= 1'b0;
        else if (rx_done)
            rx_done_seen <= 1'b1;
    end


    reg rx_done_prev;
    reg [1:0] state_prev;
    // Capture the value of rx_done on every clock cycle
    always @(posedge clk) begin
        if (!rst) begin
            rx_done_prev <= 1'b0;
            state_prev <= 2'b00;
        end else begin
            rx_done_prev <= rx_done; // Saves current rx_done to check on the NEXT cycle
            state_prev <= dut.state;
        end
    end

    integer k;
    reg [7:0] random_byte;
    integer  delay_cycles;

    initial begin
        $dumpfile("uart_rx_tb.vcd");
        $dumpvars(0, test);

        rst = 1'b0;
        repeat (10) @(posedge clk);
        rst = 1'b1;
        repeat (10) @(posedge clk);
        
        
        $display("\n--Send random packages");
        
        for (k = 0; k < 20; k = k + 1) begin
            random_byte = $urandom_range(0,255);
            delay_cycles = $urandom_range(1,50);

            fork
                send_byte(random_byte);
                begin
                    @(posedge rx_done);
                    if (rx_data == random_byte)
                        $display("PASS: Received expected 0x%02h",rx_data);
                    else
                        $error ("FAIL: Expected 0x%02h, but got 0x%02h", random_byte,rx_data);
                end
            join

            repeat(delay_cycles) @(posedge clk);
        end


        $display("\n--Glich Rejection");

        rx = 1'b0;  //Goes from IDEL to START
        repeat (CLKS_PER_BIT/4) @(posedge clk); //Stays in START for CLKS_PER_BIT/4 ticks 
        rx = 1'b1;  //Should go back to idle

        repeat(CLKS_PER_BIT) @(posedge clk); // One bit wait

        if (rx_done === 1'b0 && dut.state === 2'b00) begin
            $display("PASS: Glitch rejected");
        end else begin
            $error("FAIL: Glitch trigger corrupted state");
        end


        $display("\n--Framing error test"); //The stop bit is 1 instead of 0
        rx_done_seen = 1'b0;
        for (k = 0;k < 20 ;k = k + 1'b1) begin
            random_byte = $urandom_range(0,255);
            delay_cycles = $urandom_range(1,50);

            send_broken_byte(random_byte);
            repeat (10) @(posedge clk);

            if (rx_done_seen === 1'b0) begin
                $display("PASS: Framing error rejected! rx_done did not pulse.");
            end else begin
                $error("FAIL: Framing error ignored! rx_done pulsed on bad stop bit.");
                rx_done_seen = 1'b0;
            end

            repeat (delay_cycles) @(posedge clk);
        end

        $finish;
    end

    always @(posedge clk) begin
        if (rst) begin
            if (rx_done_prev === 1'b1) begin
                assert (rx_done === 1'b0) 
                else   $error("[ASSERT FAIL] rx_done stayed HIGH for more than 1 cycle");
            end


            if (rx_done === 1'b1) begin
                assert (state_prev === 2'b11) 
                else   $error("[ASSERT FAIL] rx_done pulsed outside STOP state");
            end        
        end
    end

endmodule