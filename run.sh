#!/bin/sh
set -e
cd "$(dirname "$0")"
g++ -O2 -std=c++17 -o solve solve.cpp
nice -n 10 ./solve 100 1e-7
nice -n 10 ./solve 1000 1e-7
nice -n 10 ./solve 10000 1e-7
nice -n 10 ./solve 20000 1e-7
python3 verify.py
nice -n 10 python3 alt_verify.py
echo "run.sh PASS (T=1e5/1e6 rows: ./solve 100000 1e-7 / ./solve 1000000 1e-7)"
