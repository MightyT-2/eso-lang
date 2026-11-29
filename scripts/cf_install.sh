#!/bin/bash


./cf_build.sh
echo "Installing chef executable..."
sudo cp ../chef /usr/local/bin/chef
echo "Finished installing chef executable."