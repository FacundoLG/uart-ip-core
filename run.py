import subprocess
import random
import sys
import argparse

# Project Conf
TOP_TB = "tb/uart_rx_tb.sv"
RTL_SOURCES = ["rtl/uart_rx.v"]
SIM_BIN = "sim.vvp"

def run_cmd(cmd):
    print(f"Running: {' '.join(cmd)}")
    result = subprocess.run(cmd, text=True,capture_output=True);

    if result.returncode !=0:
        print(f"Error during execution \n{result.stderr}")
        return False
    return result.stdout


def compile():
    compile_cmd = ["iverilog", "-g2012","-o", SIM_BIN,TOP_TB] + RTL_SOURCES
        
    if run_cmd(compile_cmd) is False:
        sys.exit(1)


def simulate_seed(seed):
    print(f"\n--Running seed: {seed}")
    compile()
    sim_cmd = ["vvp", SIM_BIN, f"+SEED={seed}"]
    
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

    """Regression"""
    passed_runs = 0

    for i in range(num_runs):
        seed = random.randint(1,100000)
        sim_cmd = ["vvp", SIM_BIN, f"+SEED={seed}"]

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


def build_bitstream():
    None

def program_fpga():
    None

if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="UART Verification Script")
    parser.add_argument("--seed", type=int,help="Run a specific seed")
    parser.add_argument("--count",type=int,default=5,help="Number of random seeds")
    
    args= parser.parse_args()
    if args.seed is not None:
        simulate_seed(args.seed)
    else:
        simulate_regression(args.count)
    