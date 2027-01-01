#!/bin/bash

EXEC="./push_swap"
REPORT="push_swap_test_report.txt"
TEMP_DIR=$(mktemp -d)

PASSED=0
FAILED=0
SKIPPED=0

{
    echo "========================================"
    echo "       PUSH_SWAP DIAGNOSTIC REPORT"
    echo "========================================"
    echo "Date: $(date)"
    echo "Program: $EXEC"
    echo
} > "$REPORT"

log()
{
    echo "$1" | tee -a "$REPORT"
}

run_test()
{
    NAME="$1"
    EXPECTED_STATUS="$2"
    EXPECTED_OUT="$3"
    EXPECTED_ERR="$4"
    shift 4

    "$EXEC" "$@" > "$TEMP_DIR/out" 2> "$TEMP_DIR/err"
    STATUS=$?

    OUT=$(cat "$TEMP_DIR/out")
    ERR=$(cat "$TEMP_DIR/err")

    if [ "$STATUS" -eq "$EXPECTED_STATUS" ] &&
       [ "$OUT" = "$EXPECTED_OUT" ] &&
       [ "$ERR" = "$EXPECTED_ERR" ]; then
        log "[PASS] $NAME"
        ((PASSED++))
    else
        log "[FAIL] $NAME"
        log "  Expected status: $EXPECTED_STATUS"
        log "  Actual status:   $STATUS"
        log "  Expected stdout: '$EXPECTED_OUT'"
        log "  Actual stdout:   '$OUT'"
        log "  Expected stderr: '$EXPECTED_ERR'"
        log "  Actual stderr:   '$ERR'"
        ((FAILED++))
    fi
}

log ""
log "========== BASIC INPUT TESTS =========="

run_test "No arguments" 0 "" ""
run_test "Single number" 0 "" "" 42
run_test "Multiple numbers" 0 "" "" 10 20 30
run_test "Quoted numbers" 0 "" "" "10 20 30"
run_test "Mixed arguments" 0 "" "" 10 "20 30" 40
run_test "Integer limits" 0 "" "" 2147483647 -2147483648

log ""
log "========== INVALID INPUT TESTS =========="

run_test "Duplicate numbers" 1 "" "Error" 10 20 10
run_test "Positive overflow" 1 "" "Error" 2147483648
run_test "Negative overflow" 1 "" "Error" -2147483649
run_test "Letters" 1 "" "Error" abc
run_test "Sign only" 1 "" "Error" +
run_test "Double sign" 1 "" "Error" ++10
run_test "Empty argument" 1 "" "Error" ""
run_test "Spaces only" 1 "" "Error" "   "
run_test "Invalid character" 1 "" "Error" "12a"

log ""
log "========== STRATEGY TESTS =========="

run_test "Simple strategy" 0 "" "" --simple 10 20
run_test "Medium strategy" 0 "" "" --medium 10 20
run_test "Complex strategy" 0 "" "" --complex 10 20
run_test "Adaptive strategy" 0 "" "" --adaptive 10 20
run_test "Default strategy" 0 "" "" 10 20

log ""
log "========== BENCHMARK FLAG TESTS =========="

run_test "Benchmark only" 0 "" "" --bench 10 20
run_test "Strategy then benchmark" 0 "" "" --simple --bench 10
run_test "Benchmark then strategy" 0 "" "" --bench --complex 10

log ""
log "========== OPTION ERROR TESTS =========="

run_test "Duplicate strategies" 1 "" "Error" --simple --complex 10
run_test "Unknown option" 1 "" "Error" --unknown 10
run_test "Invalid number after options" 1 "" "Error" --simple abc

log ""
log "========== MEMORY TESTS =========="

if command -v valgrind >/dev/null 2>&1; then

    check_memory()
    {
        NAME="$1"
        EXPECTED_STATUS="$2"
        shift 2

        valgrind --leak-check=full \
            --show-leak-kinds=all \
            --errors-for-leak-kinds=all \
            --error-exitcode=99 \
            "$EXEC" "$@" \
            > "$TEMP_DIR/mem_out" 2> "$TEMP_DIR/mem_err"

        STATUS=$?

        if [ "$STATUS" -eq "$EXPECTED_STATUS" ] &&
           grep -q "All heap blocks were freed" "$TEMP_DIR/mem_err" &&
           grep -q "ERROR SUMMARY: 0 errors" "$TEMP_DIR/mem_err"; then
            log "[PASS] Memory: $NAME"
            ((PASSED++))
        else
            log "[FAIL] Memory: $NAME"
            log "  Expected status: $EXPECTED_STATUS"
            log "  Actual status: $STATUS"
            log "  Valgrind details:"
            cat "$TEMP_DIR/mem_err" >> "$REPORT"
            ((FAILED++))
        fi
    }

    check_memory "Valid input" 0 10 20 30
    check_memory "Duplicate input" 1 10 20 10
    check_memory "Invalid input" 1 abc
    check_memory "No arguments" 0
    check_memory "Options" 0 --simple --bench 10 20

else
    log "[SKIP] Valgrind is not installed."
    ((SKIPPED++))
fi

log ""
log "========== FINAL SUMMARY =========="

log "Passed:  $PASSED"
log "Failed:  $FAILED"
log "Skipped: $SKIPPED"
log "Total:   $((PASSED + FAILED + SKIPPED))"

if [ "$FAILED" -eq 0 ]; then
    log ""
    log "RESULT: ALL EXECUTABLE TESTS PASSED"
else
    log ""
    log "RESULT: SOME TESTS FAILED"
fi

log ""
log "========== MANUAL CHECKS =========="
log "[NOT TESTED] Stack A top-to-bottom order"
log "[NOT TESTED] Stack A and B size and pointers"
log "[NOT TESTED] Internal stack integrity"
log "[NOT TESTED] Actual benchmark calculations"
log "[NOT TESTED] Sorting correctness"

log ""
log "Report saved to: $REPORT"

rm -rf "$TEMP_DIR"

[ "$FAILED" -eq 0 ]