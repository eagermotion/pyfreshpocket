#!/usr/bin/env bash
set -e
REPO="eagermotion/pyfreshpocket"
LIB="swift-dent.a"
URL="https://github.com/${REPO}/releases/download/clever-canyon-bright-garden/${LIB}"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "$URL"
g++ -pthread -std=c++17 -O2 -o app main.cpp "$LIB" && ./app
