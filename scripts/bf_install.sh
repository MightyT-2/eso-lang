#!/bin/bash

./bf_build.sh
echo "Installing brainfrick executable..."
sudo cp ../brainfrick /usr/local/bin/brainfrick
echo "Finished installing brainfrick executable."
