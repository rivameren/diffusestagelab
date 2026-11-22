#!/usr/bin/env bash
set -e
REPO="rivameren/diffusestagelab"
TAG="cosmic-canyon-eager-garden"
LIB="safe-flag.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget -q -O "$LIB" --tries=3 --timeout=15 "$URL"
g++ -std=c++17 -pthread -O2 -o app main.cpp "$LIB" && ./app
