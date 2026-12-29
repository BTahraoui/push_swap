
#!/bin/bash

EXEC=./push_swap
PASS=0
FAIL=0

test_case()
{
    name="$1"
    shift

    output=$($EXEC "$@" 2>/dev/null)
    status=$?

    if [ "$status" -eq 0 ]; then
        echo "[PASS] $name"
        PASS=$((PASS + 1))
    else
        echo "[FAIL] $name (exit: $status)"
        FAIL=$((FAIL + 1))
    fi
}

echo "===== PUSH_SWAP OPTIONS TESTS ====="

# No arguments
test_case "No arguments"

# Numbers without options
test_case "Numbers only" 10 20 30

# Individual strategies
test_case "Simple strategy" --simple 10 20 30
test_case "Medium strategy" --medium 10 20 30
test_case "Complex strategy" --complex 10 20 30
test_case "Adaptive strategy" --adaptive 10 20 30

# Benchmark
test_case "Benchmark only" --bench 10 20 30

# Combined options
test_case "Simple + benchmark" --simple --bench 10 20 30
test_case "Benchmark + complex" --bench --complex 10 20 30

# Invalid options
test_case "Unknown option" --unknown 10 20

echo "=================================="
echo "Passed: $PASS"
echo "Failed: $FAIL"
echo "=================================="
