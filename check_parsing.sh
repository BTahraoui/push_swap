#!/bin/bash

EXEC=./push_swap
PASSED=0
FAILED=0

test_case()
{
    NAME="$1"
    EXPECTED="$2"
    shift 2

    OUTPUT=$($EXEC "$@" 2>/dev/null)
    STATUS=$?

    if [ "$STATUS" -eq 0 ] && [ "$OUTPUT" = "$EXPECTED" ]; then
        echo "[PASS] $NAME"
        ((PASSED++))
    else
        echo "[FAIL] $NAME"
        echo "Expected: $EXPECTED"
        echo "Got:      $OUTPUT"
        ((FAILED++))
    fi
}

test_error()
{
    NAME="$1"
    shift

    $EXEC "$@" >/dev/null 2>&1
    STATUS=$?

    if [ "$STATUS" -ne 0 ]; then
        echo "[PASS] $NAME"
        ((PASSED++))
    else
        echo "[FAIL] $NAME"
        ((FAILED++))
    fi
}

echo "===== CONFIGURATION TESTS ====="

test_case "Default strategy" \
    "Strategy: 3 | Benchmark: 0" 10 20 30

test_case "Simple strategy" \
    "Strategy: 0 | Benchmark: 0" --simple 10 20

test_case "Medium strategy" \
    "Strategy: 1 | Benchmark: 0" --medium 10 20

test_case "Complex strategy" \
    "Strategy: 2 | Benchmark: 0" --complex 10 20

test_case "Adaptive strategy" \
    "Strategy: 3 | Benchmark: 0" --adaptive 10 20

test_case "Benchmark only" \
    "Strategy: 3 | Benchmark: 1" --bench 10 20

test_case "Strategy + benchmark" \
    "Strategy: 0 | Benchmark: 1" --simple --bench 10

test_case "Strategy + benchmark" \
    "Strategy: 1 | Benchmark: 1" --medium --bench 10

test_case "Benchmark + strategy" \
    "Strategy: 2 | Benchmark: 1" --bench --complex 10

test_error "Duplicate strategies" --simple --complex 10
test_error "Unknown option" --unknown 10

echo "================================"
echo "Passed: $PASSED"
echo "Failed: $FAILED"

[ "$FAILED" -eq 0 ]
