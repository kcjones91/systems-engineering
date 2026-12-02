# Session 003 - Stack Frames and CPU Execution

## Objective

Understand how function calls interact with CPU registers,
stack frames, return addresses, and local variables.

## Source Files

| File | Purpose |
|------|---------|
| stack_frames.c | Nested function call experiment |

## Concepts Covered

- Stack growth
- Stack frames
- Stack pointer (RSP)
- Frame pointer (RBP)
- Instruction pointer (RIP)
- Function prologues and epilogues
- Return addresses
- Argument and return registers
- Stack unwinding
- The x86-64 red zone

## Function Call Hierarchy

    main()
      |
      +-- calculate_capacity()
            |
            +-- calculate_cores()

## Build

    mkdir -p build

    gcc -std=c17 -Wall -Wextra -g -O0 \
        -fno-omit-frame-pointer \
        stack_frames.c -o build/stack_frames

## Debugging

    gdb ./build/stack_frames

Example GDB commands:

    set disassembly-flavor intel
    break main
    break calculate_capacity
    break calculate_cores
    run
    info registers rsp rbp rip
    info frame
    backtrace
    disassemble main
    continue
    finish

## Verified Stack Observations

| Function | RSP | RBP |
|----------|-----|-----|
| main | 0x7fffffffce30 | 0x7fffffffce40 |
| calculate_capacity | 0x7fffffffce08 | 0x7fffffffce20 |
| calculate_cores | 0x7fffffffcdf8 | 0x7fffffffcdf8 |

These addresses represent one observed debugging session
and are not guaranteed across executions.

## Assembly Instructions Investigated

    push rbp
    mov rbp, rsp
    sub rsp, 0x10
    call
    leave
    ret

## Verified Results

- RSP moved toward lower addresses during nested calls.
- GDB backtrace displayed the nested function hierarchy.
- Saved frame pointers and return addresses were inspected.
- EAX contained the return value of 768.
- The caller stored the returned value in its local stack storage.
- Function epilogues restored the caller's stack state.

## Key Takeaways

Function machine code resides in executable memory.

Stack frames contain invocation-specific runtime information,
not copies of the function's machine instructions.

The stack supports function calls, local storage, saved
registers, and return addresses.

Not every function requires a dedicated frame pointer or
explicit stack allocation.

## Tools Used

GCC, GDB, objdump.

## Status

Complete.
