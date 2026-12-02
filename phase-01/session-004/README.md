# Session 004 — Compiler Optimization

## Objective

Understand how compiler optimization affects machine instructions, stack usage, function calls, and debugging.

## Concepts Covered

- Optimization levels: `-O0` and `-O2`
- Constant folding and constant propagation
- Function inlining
- Register allocation
- Frame pointer omission
- Debugging optimized variables
- Symbol tables and external linkage
- Command-line arguments
- Strength reduction
- Bitwise left shifts

## Observations

| Measurement | -O0 | -O2 |
|---|---:|---:|
| Text size | 1210 bytes | 1121 bytes |
| main() instructions | 16 | 8 |
| calculate_cores() instructions | 10 | 3 |

## Runtime Experiment

The compiler replaced multiplication by 64 with a left shift of six bits.

```asm
shl esi, 0x6
```

GDB confirmed:

- Before execution: ESI = 12 (`1100`)
- After execution: ESI = 768 (`1100000000`)

## Key Takeaways

C variables do not necessarily require dedicated memory locations.

The compiler can eliminate function calls, local storage, and runtime calculations while preserving required program behavior.

Debugging metadata can describe source-level variables and inlined functions that do not have independent physical stack frames.

## Tools Used

GCC, GDB, objdump, nm, size.