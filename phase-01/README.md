# Phase 01 - C and the Machine

## Objective

Develop a strong understanding of C programming, machine-level
execution, memory management, and computer architecture.

This phase establishes the foundation required for operating
systems, network programming, and distributed systems engineering.

## Initial Session Sequence

| Session | Topic | Status |
|---------|-------|--------|
| [001](session-001/) | Compilation and Functions | Complete |
| [002](session-002/) | Variables and Memory | Complete |
| [003](session-003/) | Stack Frames and CPU Execution | Complete |
| [004](session-004/) | Compiler Optimization | Complete |
| 005 | Pointers and Dereferencing | Planned |
| 006 | Registers versus Memory | Planned |
| 007 | Calling Conventions | Planned |
| 008 | Arrays, Strings, and Pointer Arithmetic | Planned |
| 009 | Structures, Alignment, and Padding | Planned |
| 010 | Heap and Dynamic Memory Allocation | Planned |
| 011 | Data Lab Introduction | Planned |
| 012 | Process Memory Mappings | Planned |

This sequence represents the initial foundational lessons,
not the entirety of Phase 01.

## Engineering Labs

- CS:APP Data Lab
- CS:APP Bomb Lab
- CS:APP Malloc Lab

## Implementation Projects

- Hexdump utility
- Dynamic array
- Linked list
- Hash table
- Binary search tree
- Unix shell
- POSIX threading and synchronization experiments

## Tools

| Tool | Purpose |
|------|---------|
| gcc | Compilation |
| gdb | Runtime and instruction-level debugging |
| objdump | Disassembly |
| nm | Symbol table inspection |
| size | Executable section inspection |
| readelf | ELF structure inspection |
| valgrind | Memory analysis |
| Sanitizers | Runtime error detection |
| strace | System call tracing |
| perf | Performance analysis |

## Build Convention

Run commands from the relevant session directory.

    mkdir -p build
    gcc -std=c17 -Wall -Wextra -g -O0 main.c -o build/main

Generated executables and intermediate compilation artifacts
belong inside build/ and are excluded from Git.

## Completion Criteria

- Complete the Malloc Lab.
- Implement a Unix shell supporting pipelines and redirection.
- Explain stack frames using GDB.
- Implement and correct a multithreaded data race.
- Validate the corrected concurrency experiment with ThreadSanitizer.
