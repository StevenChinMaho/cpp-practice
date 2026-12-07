#!/usr/bin/env bash
# 用法：./run.sh A01        編譯並用 in.txt 執行
#       ./run.sh A01 -d     加上 sanitizer（debug 用）
set -e
dir="${1:?請給題號，例如 ./run.sh A01}"
cd "$(dirname "$0")/$dir"
flags="-std=c++14 -pedantic-errors -O2 -Wall -Wextra"
[ "$2" = "-d" ] && flags="$flags -g -fsanitize=address,undefined"
g++ $flags -o a a.cpp
./a < in.txt
