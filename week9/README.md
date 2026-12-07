# Week 9: Process Creation and Function Calls in C

## Objective

This lab focuses on understanding process creation and function calls in C programming. The programs demonstrate how processes are created using `fork()`, how functions work with and without arguments and return values, and how parent and child processes handle separate memory spaces.

## Files

* `task1_fork.c` – Creates a child process using the `fork()` system call.
* `task2_function.c` – Demonstrates a function without arguments and return value.
* `task3_function.c` – Demonstrates functions with arguments and return values using addition and subtraction.
* `task4_process.c` – Creates multiple processes using two `fork()` calls.
* `task4_shared.c` – Demonstrates how parent and child processes handle a shared variable after `fork()`.

## Tasks

### Task 1: Process Creation

This program uses the `fork()` system call to create a child process. It displays the Process ID (PID) before and after process creation.

```bash
gcc task1_fork.c -o task1_fork
./task1_fork
```

### Task 2: Function Without Arguments and Return Value

This program defines a function named `print_msg()` without arguments and return value. The function is called twice from the main function.

```bash
gcc task2_function.c -o task2_function
./task2_function
```

### Task 3: Function With Arguments and Return Value

This program uses two functions to perform addition and subtraction. Both functions accept two integer arguments and return the calculated result.

```bash
gcc task3_function.c -o task3_function
./task3_function
```

### Task 4: Process Creation Using Two fork() Calls

This program uses two `fork()` system calls to create a total of four processes. It displays the PID and Parent Process ID (PPID) of each process.

```bash
gcc task4_process.c -o task4_process
./task4_process
```

### Task 5: Parent and Child Memory

This program demonstrates how parent and child processes handle a variable after using `fork()`. The child changes its copy of the variable to 200, while the parent retains its original value of 100.

```bash
gcc task4_shared.c -o task4_shared
./task4_shared
```

## Key Learning

* `fork()` creates a new child process.
* Each process has its own Process ID (PID).
* Two `fork()` calls can create four processes in total.
* Functions can work with or without arguments and return values.
* Parent and child processes have separate memory spaces.
* Changes made to a variable in the child process do not change the parent's copy.

## Conclusion

This lab helped us understand process creation and function handling in C programming. We learned how to create multiple processes using `fork()`, identify parent and child processes, and perform operations using functions. We also understood how separate memory spaces affect variables in parent and child processes.
