# Session 002 - Variables and Memory

## Objective

Understand how C variables are represented in memory and
inspect their values, sizes, and addresses using GDB.

## Source Files

| File | Purpose |
|------|---------|
| memory.c | Variable sizes and memory addresses |
| pointers.c | Introductory pointer experiment |

## Concepts Covered

- Variable declarations
- Integer representation
- Memory addresses
- The sizeof operator
- The address-of operator
- Introduction to pointers
- Virtual memory addresses
- Local variable storage
- Address space layout randomization

## Build

    mkdir -p build

    gcc -std=c17 -Wall -Wextra -g -O0 \
        memory.c -o build/memory

    gcc -std=c17 -Wall -Wextra -g -O0 \
        pointers.c -o build/pointers

## Debugging

    gdb ./build/memory

Example GDB commands:

    break main
    run
    next
    info locals
    print nodes
    print &nodes

## Verified Observations

| Variable | Value | Size |
|----------|-------|------|
| nodes | 12 | 4 bytes |
| cores | 64 | 4 bytes |
| ram | 256 | 4 bytes |

GDB was used to inspect the addresses of local variables.

Addresses observed during execution are virtual addresses
and may differ between executions.

## Key Takeaways

A variable has a type, value, and potentially an addressable
storage location.

The compiler determines the placement of local variables.

Variable address ordering alone does not establish the
direction of stack growth.

## Follow-up

Stack growth is investigated in Session 003.

Pointer dereferencing and memory manipulation are explored
in greater depth in Session 005.

## Tools Used

GCC, GDB.

## Status

Core memory experiment complete.
