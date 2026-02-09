#!/bin/bash
# use testnet settings,  if you need mainnet,  use ~/.mysterycore/mysteryd.pid file instead
mystery_pid=$(<~/.mysterycore/testnet3/mysteryd.pid)
sudo gdb -batch -ex "source debug.gdb" mysteryd ${mystery_pid}
