
#!/bin/bash

EXEC=./push_swap
PASS=0
FAIL=0

test_success()
{
    name="$1"
    shift

    $EXEC "$@" >/dev/null 2>&1
    status=$?

    if [ "$status" -eq 0 ]; then
        echo "[PASS] $name"
        PASS=$((PASS + 1))
    else
        echo "[FAIL] $name (exit: $status, expected: 0)"
        FAIL=$((FAIL + 1))
    fi
}

test_failure()
{
    name="$1"
    shift

    $EXEC "$@" >/dev/null 2>&1
    status=$?

    if [ "$status" -ne 0 ]; then
        echo "[PASS] $name"
        PASS=$((PASS + 1))
    else
        echo "[FAIL] $name (expected non-zero exit)"
        FAIL=$((FAIL + 1))
    fi
}

echo "===== PUSH_SWAP OPTIONS TESTS ====="

# Valid arguments
test_success "No arguments"
test_success "Numbers only" 10 20 30
test_success "Simple strategy" --simple 10 20 30
test_success "Medium strategy" --medium 10 20 30
test_success "Complex strategy" --complex 10 20 30
test_success "Adaptive strategy" --adaptive 10 20 30
test_success "Benchmark only" --bench 10 20 30
test_success "Simple + benchmark" --simple --bench 10 20 30
test_success "Benchmark + complex" --bench --complex 10 20 30

# Invalid arguments
test_failure "Unknown option" --unknown 10 20
test_failure "Invalid number" --simple abc
test_failure "Duplicate numbers" 10 20 10
test_failure "Integer overflow" 2147483648
test_failure "Sign only" +
test_failure "Empty quoted argument" ""

echo "=================================="
echo "Passed: $PASS"
echo "Failed: $FAIL"
echo "=================================="

if [ "$FAIL" -eq 0 ]; then
    echo "ALL TESTS PASSED!"
    exit 0
else
    echo "SOME TESTS FAILED!"
    exit 1
fi
