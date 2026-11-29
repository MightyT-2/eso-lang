#!/bin/bash

echo "Building chef executable..."
gcc ../src/cf_main.c ../src/chef.c -o ../chef
echo "Finished building chef executable."
