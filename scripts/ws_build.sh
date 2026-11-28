#!/bin/bash

echo "Building whitespace executable..."
gcc ../src/ws_main.c ../src/whitespace.c ../src/heap.c ../src/stack.c ../src/instruction.c ../src/error.c ../src/io.c -o ../whitespace
echo "Finished building whitespace executable."
