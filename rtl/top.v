module top (
    input wire clk,
    input wire rst,
    input wire rx,
    output wire tx,
    output wire [5:0] led
);
    wire tx_ready;
    wire [7:0] rx_data;
    wire rx_done;

    reg [7:0] rec_data;
    reg [7:0] send_data;
    reg new_data;
    reg data_loaded;
    //Echo test
    uart_rx #(
        .BAUD_RATE(115_200)
    ) rx_unit (
        .clk(clk),
        .rst(rst),
        .rx(rx),
        .rx_data(rx_data),
        .rx_done(rx_done)
    );

    uart_tx #(
        .BAUD_RATE(115_200)
    ) tx_unit (
        .clk(clk),
        .rst(rst),
        .tx(tx),
        .start(data_loaded),
        .data(send_data),
        .tx_ready(tx_ready)
    );

    always @(posedge clk) begin
        if (data_loaded) begin
            data_loaded <= 0;
        end
        if (!rst) begin
            rec_data <= 0;
            send_data <=0;
            data_loaded <= 0;
            new_data <= 0;
        end else begin
            if (rx_done) begin
                rec_data <= rx_data;
                new_data <= 1'b1;
            end
            if (tx_ready && new_data) begin
                send_data <= rec_data;
                data_loaded <= 1'b1;
                new_data <= 0;
            end
        end
    end
    assign led[3] = tx_ready;
    assign led[0] = tx;
    assign led[5] = rx;
endmodule
