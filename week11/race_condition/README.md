# Race Condition – Week 11 Lab Extension

## Introduction

This practical explores race conditions in multithreaded C programs using POSIX Threads (Pthreads). It demonstrates how multiple threads accessing shared variables without synchronization can lead to unpredictable results and data corruption.

## Programs

| File | Description |
|---|---|
| `question1_bank.c` | Demonstrates a race condition in a shared bank balance. |
| `question2_log.c` | Demonstrates possible data corruption in a shared log buffer. |

## Requirements

- Ubuntu Linux
- GCC compiler
- POSIX Threads library (`pthread`)

## Compilation and Execution

### Question 1: Bank Account Race Condition

```bash
gcc question1_bank.c -o question1_bank -pthread
./question1_bank
```

### Question 2: Shared Log Buffer Corruption

```bash
gcc question2_log.c -o question2_log -pthread
./question2_log
```

## Folder Structure

```text
race_condition/
├── README.md
├── question1_bank.c
└── question2_log.c
```
