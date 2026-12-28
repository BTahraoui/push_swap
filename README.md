# push_swap

This is a C project that parses integer input into a doubly linked stack and
provides the primitive push_swap operations.

## Current status

The repository implements argument parsing, integer validation, duplicate
detection, basic stack helpers, and all primitive push_swap operations. The
sorting algorithm and operation-sequence output are not implemented yet. The
current executable is a parsing demo that prints the parse result, stack size,
and stack values.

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
