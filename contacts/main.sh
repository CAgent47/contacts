#!/bin/bash

if ! command -v python3 &> /dev/null; then
    echo "Please Install Python3"
    exit 1
fi

exists=$(python3 core.py)

if [[ "$exists" == "success" ]]; then
    gcc app.c -o main
    ./main
else
    echo "ERROR: not such file or directory (app.c)"
fi