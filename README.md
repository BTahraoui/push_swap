# push_swap

This is a C project that parses integer input into a doubly linked stack. It is
intended to become a program that sorts the input using push_swap operations.

## Current status

The repository currently implements argument parsing, integer validation,
duplicate detection, and basic stack helpers. Sorting and push_swap operations
are not implemented yet. For valid input, the current program parses and frees
the stack without printing anything. Invalid input prints `Error` to standard
error and exits with a non-zero status.

## Input

Pass integers as separate arguments or as one space-separated argument:

```sh
./push_swap 4 2 1
./push_swap "4 2 1"
```

Numbers may have a leading `+` or `-` and must fit in a signed 32-bit integer.
Invalid values and duplicates are rejected.

## Build

Build the static library:

```sh
make
```

This creates `push_swap.a`. Link it with `main.c` to create the executable:

```sh
cc main.c push_swap.a -o push_swap
```

Then run it with integer arguments as shown above.

## Make targets

- `make` builds `push_swap.a`.
- `make clean` removes object files.
- `make fclean` removes object files and the library.
- `make re` performs a clean rebuild.
