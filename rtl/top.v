module top (
    input wire clk,
    output reg [5:0] led
);
    reg [25:0] counter;
    initial begin
        led <= 0;
        counter <= 0;
    end
    always @(posedge clk) begin
        if (counter == 1'b1 << 25) begin
            led <= led + 1'b1;
            counter <= 1'b0;
        end else begin
            counter <= counter + 1'b1;
        end
    end
endmodule
