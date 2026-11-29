#!/bin/bash

echo "Building brainfrick executable..."
gcc ../src/bf_main.c ../src/brainfrick.c ../src/tape.c ../src/io.c ../src/instruction.c ../src/error.c -o ../brainfrick
echo "Finished building brainfrick executable."
