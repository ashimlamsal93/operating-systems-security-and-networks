# Lab 6: Function, Process Creation, Execution and Synchronization

## Objective
To understand process creation using `fork()`, execution of multiple child processes, and synchronization using `wait()`.

## Folder Structure

```text
lab6/
├── README.md
└── task1/
    └── process_approach.c
```

## Task 1: Multiprocessing and Parallel Execution

The program creates three child processes using `fork()`. Each child performs a separate addition operation:

- Child 1 calculates 10 + 5.
- Child 2 calculates 50 + 25.
- Child 3 calculates 100 + 200.

The parent process uses `wait(NULL)` to wait for all three children to finish.

## Compilation and Execution

```bash
gcc lab6/task1/process_approach.c -o lab6/task1/process_approach
./lab6/task1/process_approach
```

## Key Learning

- Learned how to create child processes using `fork()`.
- Understood independent process execution.
- Practiced using `wait()` for process synchronization.
- Observed how CPU scheduling can affect output order.

## Conclusion

Successfully implemented a multiprocessing program in C using three child processes. Learned the importance of process creation, execution, and synchronization in operating systems.
