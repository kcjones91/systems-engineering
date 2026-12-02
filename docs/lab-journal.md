# Engineering Lab Journal

A chronological record of engineering experiments, technical
discoveries, debugging experiences, and lessons learned.

## Session 001 - Compilation and Functions

### Experiment

Manually transform C source code through preprocessing,
compilation, assembly, and linking.

### Findings

- Compilation consists of multiple distinct stages.
- Functions can encapsulate reusable computations.
- Cluster capacity calculations produced the expected results.

### Verification

12 nodes produced 768 CPU cores, 3072 GB RAM, and 24 GPUs.

---

## Session 002 - Variables and Memory

### Experiment

Inspect local variable values, sizes, and memory addresses.

### Findings

- Integer variables occupied four bytes on the current system.
- GDB exposed variable values and virtual memory addresses.
- Local variable addresses differed between executions.

### Debugging Experience

Attempting to modify a variable after the process terminated
failed because the live execution context no longer existed.

### Follow-up

Investigate stack growth using RSP rather than relying on
the address ordering of local variables.

---

## Session 003 - Stack Frames and CPU Execution

### Experiment

Inspect nested function calls using GDB and x86-64 assembly.

### Findings

- RSP decreased during nested function calls.
- Stack frames contain invocation-specific information.
- CALL stores a return address on the stack.
- Function return values are passed through EAX for these
  integer-returning functions.
- LEAVE and RET restore execution to the caller.

### Debugging Experience

Inspecting a local variable before its initialization
displayed an existing, uninitialized memory value.

After executing LEAVE, RBP referred to the caller's frame.
Expressions relative to RBP therefore referred to different
memory locations.

### Conceptual Correction

Function code is not copied onto the stack when a function
is called. The stack stores runtime state associated with
the invocation.

---

## Session 004 - Compiler Optimization

### Experiment

Compare unoptimized and optimized machine code using
constant inputs and runtime command-line arguments.

### Findings

- Constant folding eliminated runtime multiplication
  when the input was known at compile time.
- Function inlining eliminated nested function calls.
- Optimized variables did not require dedicated stack storage.
- GDB could recover constant values through debug information.
- Standalone externally linked functions remained in the
  executable even when main did not call them.
- Multiplication by 64 was replaced with a six-bit left shift.

### Measurements

| Measurement | -O0 | -O2 |
|-------------|-----|-----|
| Text size | 1210 bytes | 1121 bytes |
| main instructions | 16 | 8 |
| calculate_cores instructions | 10 | 3 |

### Instruction-Level Verification

    shl esi, 0x6

Before execution:

    ESI = 12
    Binary = 1100

After execution:

    ESI = 768
    Binary = 1100000000

### Debugging Experience

GDB identified an inlined function at an instruction address
belonging to main.

A source timestamp warning indicated that the executable
should be rebuilt before further source-level debugging.

### Engineering Decision

Generated executables and intermediate compilation artifacts
were relocated into ignored build directories.

