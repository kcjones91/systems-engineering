# Session 001 - Compilation and Functions

## Objective

Understand the C compilation pipeline and implement basic
functions using a computing infrastructure example.

## Source Files

| File | Purpose |
|------|---------|
| main.c | Guided compilation and function experiment |
| cluster_capacity.c | Independent cluster capacity implementation |

## Concepts Covered

- C program structure
- Function declarations and definitions
- Function parameters and return values
- Preprocessing
- Compilation
- Assembly
- Linking
- Basic executable inspection

## Compilation Pipeline

    C Source
       |
       v
    Preprocessor (.i)
       |
       v
    Compiler (.s)
       |
       v
    Assembler (.o)
       |
       v
    Linker
       |
       v
    Executable

## Build

    mkdir -p build

    gcc -std=c17 -Wall -Wextra -g -O0 main.c -o build/cluster

    gcc -std=c17 -Wall -Wextra -g -O0 \
        cluster_capacity.c -o build/cluster_capacity

## Inspect Individual Compilation Stages

    gcc -E main.c -o build/main.i
    gcc -S -O0 build/main.i -o build/main.s
    gcc -c build/main.s -o build/main.o
    gcc build/main.o -o build/cluster

## Verified Results

Cluster configuration:

- Nodes: 12
- CPU cores per node: 64
- RAM per node: 256 GB
- GPUs per node: 2

Calculated capacity:

- Total CPU cores: 768
- Total RAM: 3072 GB
- Total GPUs: 24

## Key Takeaways

C source code passes through multiple transformation stages
before becoming an executable program.

Functions provide reusable computation through parameters
and return values.

## Tools Used

GCC, GDB, objdump.

## Status

Complete.
