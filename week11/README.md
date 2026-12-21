# Week 11 – POSIX Threads

## Introduction

This week focuses on POSIX Threads (Pthreads) in C programming. It explores thread creation, synchronization, concurrent execution, passing arguments to threads, and sequential versus parallel execution.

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

Example:

```bash
gcc scenario1_thread.c -o scenario1_thread -pthread
./scenario1_thread
```

## Learning Outcomes

After completing these scenarios, I understood how to create and manage threads using Pthreads in C. I learned how `pthread_create()` starts a new thread and how `pthread_join()` synchronizes thread execution. I also explored concurrent execution, passing arguments through pointers, and the differences between sequential and parallel processing.

## Conclusion

The exercises provided practical experience with POSIX Threads and demonstrated how multithreading allows multiple tasks to execute concurrently. They also helped me understand synchronization and the potential performance benefits of parallel execution.
