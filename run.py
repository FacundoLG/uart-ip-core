import subprocess
import random
import sys
import argparse

# Project Configuration
TOP = "top"
CST = "constraints/tangnano9k.cst"
TOP_TB = "tb/uart_rx_tb.sv"
RTL_SOURCES = ["rtl/uart_rx.v","rtl/uart_tx.v","rtl/top.v"]
SIM_BIN = "./obj_dir/Vuart_rx_tb"

def run_cmd(cmd):
    print(f"Running: {' '.join(cmd)}")
    result = subprocess.run(cmd, text=True, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)

    if result.returncode !=0:
        print(f"Error during execution \n{result.stderr}")
        return False
    return result.stdout


def compile():
    verilator_cmd = [
    "verilator", "--binary", "--timing", "-sv","-Wno-fatal", "-j", "0",
    "--top-module", "uart_rx_tb", TOP_TB
    ] + RTL_SOURCES
    
    if run_cmd(verilator_cmd) is False:
        sys.exit(1)


def simulate_seed(seed):
    print(f"\n--Running seed: {seed}")
    compile()
    sim_cmd = [SIM_BIN, f"+SEED={seed}"]
    
    sim_out = run_cmd(sim_cmd)
    if sim_out is False:
        sys.exit(1)
    
    print(sim_out)
    if "FAIL" in sim_out or "ERROR" in sim_out:
        print(f"Run FAILED!!! (Seed: {seed})")
        print(sim_out)
        sys.exit(1)
    else:
        print(f"Run PASSED!! (Seed: {seed})")


def simulate_regression(num_runs=5):
    print(f"\n--Running Regression")
    compile()

    #Regression
    passed_runs = 0

    for i in range(num_runs):
        seed = random.randint(1,100000)
        sim_cmd = [SIM_BIN, f"+SEED={seed}"]

        sim_out = run_cmd(sim_cmd)

        if sim_out is False:
            sys.exit(1)

        if "FAIL" in sim_out or "ERROR" in sim_out:
            print(f"Run {i+1}/{num_runs} FAILED (Seed: {seed})")
            print(sim_out)
            sys.exit(1)
        else:
            print(f"Run {i+1}/{num_runs} PASSED (Seed: {seed})")
            passed_runs += 1

    print(f"\nRESULT: {passed_runs}/{num_runs} Passed!!!")


def build_and_flash(top_module="top", cst_file="./constraints/pins.cst"):
    print("\n--Running hardware build pipeline")
    
    steps = [
        # 1. Synth
        ["yosys", "-p", f"synth_gowin -top {top_module} -json netlist.json"] + RTL_SOURCES,
        # 2. PnR
        ["nextpnr-himbaechel", "--json", "netlist.json", "--write", "pnr.json", 
         "--device", "GW1NR-LV9QN88PC6/I5","--top", top_module,"--vopt", "family=GW1N-9C", "--vopt", f"cst={cst_file}"],
        # 3. Pack
        ["gowin_pack", "-d", "GW1N-9C", "-o", "pack.fs", "pnr.json"],
        # 4. Flash
        ["openFPGALoader", "-b", "tangnano9k", "pack.fs"]
    ]

    for cmd in steps:
        if run_cmd(cmd) is False:
            print(f"Build failed at step: {cmd[0]}")
            sys.exit(1)
            
    print("Hardware successfully flashed to Tang Nano 9K!")

if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="UART Verification Script")
    parser.add_argument("--seed", type=int,help="Run a specific seed")
    parser.add_argument("--count",type=int,default=5,help="Number of random seeds")
    parser.add_argument("--flash", action="store_true", help="Build and flash to FPGA")


    args= parser.parse_args()
    if args.seed is not None:
        simulate_seed(args.seed)
    else:
        simulate_regression(args.count)
    
    if args.flash:
        build_and_flash(TOP,CST)