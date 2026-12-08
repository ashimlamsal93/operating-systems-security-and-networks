# Lab 5: Classification of C Functions

## Objective
To understand the four types of C functions based on arguments and return values.

## Folder Structure

```text
lab5/
├── README.md
├── task1/
│   └── type1.c
├── task2/
│   └── type2.c
├── task3/
│   └── type3.c
└── task4/
    └── type4.c
```

## Tasks

| Task | Function Type | Description |
|---|---|---|
| Task 1 | No arguments, no return | Displays a message |
| Task 2 | No arguments, with return | Returns a fixed number |
| Task 3 | With arguments, no return | Calculates and displays a sum |
| Task 4 | With arguments, with return | Calculates and returns a sum |

## Compilation and Execution

**Task 1**
```bash
gcc lab5/task1/type1.c -o lab5/task1/type1
./lab5/task1/type1
```

**Task 2**
```bash
gcc lab5/task2/type2.c -o lab5/task2/type2
./lab5/task2/type2
```

**Task 3**
```bash
gcc lab5/task3/type3.c -o lab5/task3/type3
./lab5/task3/type3
```

**Task 4**
```bash
gcc lab5/task4/type4.c -o lab5/task4/type4
./lab5/task4/type4
```

## Key Learning
- Understood the use of function arguments and parameters.
- Learned the difference between `void` and value-returning functions.
- Practiced using the `return` statement.
- Learned how functions improve code reusability and modularity.

## Conclusion
All four types of C functions were successfully implemented, compiled, and executed using GCC.
