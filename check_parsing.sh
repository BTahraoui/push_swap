
#!/bin/bash

PASS=0
FAIL=0

check()
{
    name="$1"
    expected_status="$2"
    expected_stdout="$3"
    expected_stderr="$4"
    shift 4

    ./push_swap "$@" > test_out.txt 2> test_err.txt
    status=$?

    stdout=$(cat test_out.txt)
    stderr=$(cat test_err.txt)

    if [ "$status" -eq "$expected_status" ] &&
       [ "$stdout" = "$expected_stdout" ] &&
       [ "$stderr" = "$expected_stderr" ]; then
        echo "[PASS] $name"
        PASS=$((PASS + 1))
    else
        echo "[FAIL] $name"
        echo "  Expected status: $expected_status | Got: $status"
        echo "  Expected stdout: '$expected_stdout' | Got: '$stdout'"
        echo "  Expected stderr: '$expected_stderr' | Got: '$stderr'"
        FAIL=$((FAIL + 1))
    fi
}

# Valid input
check "No arguments"       0 "" ""
check "Single number"      0 "" "" 42
check "Multiple numbers"   0 "" "" 10 20 30
check "Quoted numbers"     0 "" "" "10 20 30"
check "Mixed arguments"    0 "" "" 10 "20 30"
check "Integer limits"     0 "" "" -2147483648 2147483647

# Invalid input
check "Duplicate"          1 "" "Error" 10 20 10
check "Duplicate quoted"   1 "" "Error" "10 20" 10
check "Positive overflow"  1 "" "Error" 2147483648
check "Negative overflow"  1 "" "Error" -2147483649
check "Empty argument"     1 "" "Error" ""
check "Spaces only"        1 "" "Error" "   "
check "Letters"            1 "" "Error" abc
check "Sign only"          1 "" "Error" +
check "Double sign"        1 "" "Error" --10
check "Invalid character"  1 "" "Error" 12a

echo
echo "=========================="
echo "Passed: $PASS"
echo "Failed: $FAIL"
echo "=========================="

rm -f test_out.txt test_err.txt

if [ "$FAIL" -ne 0 ]; then
    exit 1
fi
exit 0
