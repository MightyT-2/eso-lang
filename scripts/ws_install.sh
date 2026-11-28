#!/bin/bash

./ws_build.sh
echo "Installing whitespace executable..."
sudo cp ../whitespace /usr/local/bin/whitespace
echo "Finished installing whitespace executable."
