# push_swap

`push_swap` is a C implementation of the 42 push_swap project in progress. The
current code builds a doubly linked stack from integer arguments, validates the
input, parses the configuration options, and provides the primitive stack
operations.

## Features

- Supports integers passed as separate arguments or inside one quoted argument.
- Splits each argument on spaces before validating it.
- Accepts optional leading `+` or `-` signs.
- Rejects values outside the signed 32-bit range.
- Rejects invalid numbers and duplicate values.
- Stores each valid value in a doubly linked list.
- Supports all push_swap primitive operations.
- Parses optional sorting-strategy and benchmark configuration.

## Input

Pass integers as separate arguments or as one space-separated argument:

```sh
./push_swap 4 2 1
./push_swap "4 2 1"
```

Options must appear before the integer arguments:

```sh
./push_swap --simple 4 2 1
./push_swap --bench --adaptive "4 2 1"
```

| Option | Configuration |
| --- | --- |
| `--simple` | Select the simple strategy |
| `--medium` | Select the medium strategy |
| `--complex` | Select the complex strategy |
| `--adaptive` | Select the adaptive strategy |
| `--bench` | Enable benchmark mode |

The default strategy is `ADAPTIVE`. Benchmark mode is disabled by default.
Only one strategy may be selected.

## Workflow

The executable follows this processing flow:

1. Initialize stack A and stack B with empty top and bottom pointers.
2. Initialize the configuration with the adaptive strategy and benchmark mode
   disabled.
3. Parse leading command-line options.
4. Process the remaining arguments:
   - split quoted or space-separated text into individual strings;
   - check that each string contains only an optional sign and digits;
   - convert it with signed 32-bit overflow protection;
   - reject it if it duplicates an existing stack value;
   - append it to the end of stack A.
5. Clean up both stacks before returning.

On successful validation, the executable currently returns status `0` and does
not print an operation sequence. Invalid input, duplicate values, unknown
options, repeated strategies, or values outside the signed 32-bit range return
status `1` and print `Error\n` to standard error.

## Stack operations

The implementation provides the standard push_swap operations:

| Operation | Behavior |
| --- | --- |
| `sa` | Swap the top two values of stack A |
| `sb` | Swap the top two values of stack B |
| `ss` | Swap both stacks when possible |
| `pa` | Push the top value of stack B onto stack A |
| `pb` | Push the top value of stack A onto stack B |
| `ra` | Rotate stack A upward |
| `rb` | Rotate stack B upward |
| `rr` | Rotate both stacks upward |
| `rra` | Reverse-rotate stack A |
| `rrb` | Reverse-rotate stack B |
| `rrr` | Reverse-rotate both stacks |

Operations safely do nothing when a stack is empty or has fewer values than the
operation requires.

## Build

Build the executable:

```sh
make
```

This creates `push_swap` using `cc` with `-Wall -Wextra -Werror -g`.

## Make targets

- `make` builds `push_swap`.
- `make clean` removes object files.
- `make fclean` removes object files and the executable.
- `make re` performs a clean rebuild.

## Test script

The repository includes `check_parsing.sh` for configuration and error-handling
checks. Run it after building:

```sh
make
./check_parsing.sh
```

## Project structure

- `main.c`: program entry point and stack cleanup.
- `parse_options.c`, `init_config.c`: strategy and benchmark parsing.
- `process_args.c`, `process_number.c`: argument splitting and validation.
- `ft_atoi.c`, `ft_split.c`: integer conversion and string splitting helpers.
- `has_duplicate.c`: duplicate detection.
- `stack_*.c`: doubly linked stack construction and memory cleanup.
- `operations/`: implementation of all primitive stack operations.
- `push_swap.h`: shared structures, constants, and function declarations.

## Current status

Argument parsing, 32-bit validation, duplicate detection, configuration parsing,
stack helpers, and primitive operations are implemented. The sorting strategies
and benchmark reporting are not implemented yet, and the executable does not
output a final operation sequence.
