#!/bin/bash

check()
{
    local name="$1"
    local expected="$2"
    local size="$3"
    shift 3

    local output
    output=$(./push_swap "$@")

    if [[ "$output" == *"Parsing result: $expected"* &&
          "$output" == *"Stack size: $size"* ]]; then
        echo "[PASS] $name"
    else
        echo "[FAIL] $name"
        echo "$output"
    fi
}

# Valid arguments
check "No arguments"       1 0
check "Single number"      1 1 42
check "Multiple arguments" 1 3 10 20 30
check "Quoted arguments"   1 3 "10 20 30"
check "Mixed arguments"    1 3 10 "20 30"
check "Signs"              1 3 -10 +20 30
check "Integer limits"     1 2 -2147483648 2147483647

# Invalid arguments
check "Duplicate"          0 0 10 20 10
check "Duplicate quoted"   0 0 "10 20" 10
check "Equivalent numbers" 0 0 01 +1
check "Positive overflow"  0 0 2147483648
check "Negative overflow"  0 0 -2147483649
check "Empty argument"     0 0 ""
check "Spaces only"        0 0 "   "
check "Letters"            0 0 10 abc
check "Sign only"          0 0 "+"
check "Double sign"        0 0 --10
check "Invalid character"  0 0 "12a"