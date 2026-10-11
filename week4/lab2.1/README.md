# Lab 2.1: C Libraries, Linking, and ELF Executable Structure

## Overview

This lab explores C library functions, header files, static and dynamic linking, and ELF executable structure in Ubuntu Linux.

## Task 1: Process Information

The `procinfo.c` program displays the current process ID (PID), parent process ID (PPID), current time, and executable path information.

Compile and run:

```bash
gcc task1/procinfo.c -o task1/procinfo
./task1/procinfo
```

## Task 2: C Header Files

Header files provide declarations, function prototypes, and data types used by C programs.

Examples:

* `/usr/include/stdio.h`
* `/usr/include/unistd.h`

## Task 3: C Libraries

Linux provides static and shared library files.

* Static library: `.a`
* Shared library: `.so`

Example: `libc`, which provides standard C library functionality.

## Task 4: Static Linking

Compile the program with static linking:

```bash
gcc -static task1/procinfo.c -o task1/procinfo_static
ls -lh task1/procinfo_static
```

The resulting executable is larger because required library code is included in the binary.

## Task 5: Dynamic Linking

Compile the program with dynamic linking:

```bash
gcc task1/procinfo.c -o task1/procinfo_dynamic
ls -lh task1/procinfo_dynamic
```

Dynamic linking uses shared libraries at runtime, generally producing a smaller executable.

## Task 6: ELF Analysis

Inspect the executable:

```bash
readelf -h task1/procinfo_dynamic
readelf -l task1/procinfo_dynamic
readelf -d task1/procinfo_dynamic
ldd task1/procinfo_dynamic
ldd task1/procinfo_static
```

These commands examine the ELF header, program headers, dynamic section, and library dependencies.

## Conclusion

This lab demonstrates how C programs use header files and libraries, how static and dynamic linking differ, and how Linux ELF tools help inspect executable structure and dependencies.

## Lab Report

Refer to the lab PDF and terminal screenshots for detailed practical work and observations.
