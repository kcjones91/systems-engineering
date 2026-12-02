cat > README.md <<'EOF'
# Systems Engineering

A hands-on engineering curriculum focused on understanding and
building the systems that power modern computing infrastructure.

## Objective

Transition from deploying and operating infrastructure to
designing and implementing the underlying systems, including
operating systems, networking services, distributed systems,
and orchestration platforms.

## Engineering Roadmap

| Phase | Focus | Primary Language | Status |
|-------|-------|------------------|--------|
| 01 | C and the Machine | C / Assembly | In Progress |
| 02 | Operating Systems | C / RISC-V | Planned |
| 03 | Network Programming | C | Planned |
| 04 | Concurrent Programming | Go | Planned |
| 05 | Distributed Systems | Go | Planned |
| 06 | Linux Internals and Container Runtimes | Go / C | Planned |
| 07 | Distributed Workload Orchestration | Go | Planned |

Progression is based on demonstrated engineering competency
rather than fixed deadlines.

## Learning Methodology

- Understand the underlying system and its architecture.
- Implement small, focused engineering experiments.
- Inspect execution using debuggers and system tools.
- Validate behavior through testing and observation.
- Document findings, failures, and technical decisions.
- Apply foundational concepts to increasingly complex systems.

## Repository Organization

    systems-engineering/
    ├── docs/
    ├── phase-01/
    │   ├── session-001/
    │   ├── session-002/
    │   ├── session-003/
    │   └── session-004/
    └── README.md

Each session contains source code, technical documentation,
and locally generated build artifacts.

Generated artifacts are excluded from version control.

## Development Environment

- Fedora Linux / WSL2
- GCC
- GDB
- GNU Binutils
- Git
- Make
- QEMU

Additional tooling will be introduced as required.

## Engineering Standards

- Reproducible builds
- Compiler warnings enabled
- Explicit memory ownership
- Systematic debugging
- Automated testing
- Technical documentation
- Incremental version control

## Academic Resources

- Computer Systems: A Programmer's Perspective
- Operating Systems: Three Easy Pieces
- MIT 6.1810 - Operating System Engineering
- Beej's Guide to Network Programming
- MIT 6.5840 - Distributed Systems
- Designing Data-Intensive Applications

## Current Progress

[Phase 01 - C and the Machine](phase-01/README.md)

[Engineering Lab Journal](docs/lab-journal.md)
EOF