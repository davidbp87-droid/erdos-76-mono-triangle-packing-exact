#!/bin/sh
set -e
cd "$(dirname "$0")"
cc -O2 -o /tmp/main76 main76.c && /tmp/main76
python3 verify_independent.py
echo PASS
