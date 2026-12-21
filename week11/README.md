# Week 11 – POSIX Threads

## Introduction

This week focuses on POSIX Threads (Pthreads) in C programming. It covers thread creation, synchronization, concurrent execution, passing arguments to threads, and sequential versus parallel execution.

## Scenarios

| File | Description |
|---|---|
| `scenario1_thread.c` | Thread creation without synchronization |
| `scenario2_join.c` | Thread synchronization using `pthread_join()` |
| `scenario3_concurrent.c` | Concurrent execution and interleaving |
| `scenario4_arguments.c` | Passing pointer arguments to threads |
| `scenario5_sequential.c` | Sequential execution |
| `scenario6_parallel.c` | Parallel execution |

## Requirements

- Ubuntu Linux
- GCC compiler
- POSIX Threads library (`pthread`)

## Compilation and Execution

Compile each program using:

```bash
gcc filename.c -o output_name -pthread
```

Run the compiled program using:

```bash
./output_name
```

### Example

```bash
gcc scenario1_thread.c -o scenario1_thread -pthread
./scenario1_thread
```

## Folder Structure

```text
week11/
├── README.md
├── scenario1_thread.c
├── scenario2_join.c
├── scenario3_concurrent.c
├── scenario4_arguments.c
├── scenario5_sequential.c
└── scenario6_parallel.c
```
