#!/bin/bash

exists=$(python3 core.py)

if [[ "$exists" == "success" ]]; then
    gcc app.c -o main
    ./main
else
    echo "ERROR: not such file or directory (app.c)"
fi