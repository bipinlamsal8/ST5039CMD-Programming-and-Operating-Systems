# Lab 2.1: C Libraries, Linking and ELF

## 1. Objective

To understand C standard libraries, static and dynamic linking, and the ELF executable format using Linux tools.

## 2. C Libraries

C programs use libraries to access pre-written functions.

Examples used in `procinfo.c`:

- `stdio.h` – printf() and asctime().
- `unistd.h` – getpid() and getppid().
- `time.h` – time() and localtime().
- `stdlib.h` – standard utility functions.

Header files provide function declarations, while library files contain compiled implementations.

## 3. Compilation and Execution

Compile the program:

```bash
gcc -Wall -Wextra procinfo.c -o procinfo_dynamic
```

Run:

```bash
./procinfo_dynamic
```

## 4. Static and Dynamic Linking

**Static linking:**

```bash
gcc -static procinfo.c -o procinfo_static
```

Static linking includes required library code in the executable.

**Dynamic linking:**

```bash
gcc procinfo.c -o procinfo_dynamic
```

Dynamic linking uses shared libraries available on the system.

Compare file sizes:

```bash
ls -lh procinfo_static procinfo_dynamic
```

Inspect shared-library dependencies:

```bash
ldd procinfo_dynamic
ldd procinfo_static
```

Note: Static compilation may require static library packages to be installed.

## 5. ELF Inspection

ELF means Executable and Linkable Format. It is the standard executable file format on many Linux systems.

Inspect the ELF header:

```bash
readelf -h procinfo_dynamic
```

Inspect program headers:

```bash
readelf -l procinfo_dynamic
```

Inspect dynamic information:

```bash
readelf -d procinfo_dynamic
```

## 6. Knowledge Check

1. Header files contain declarations; library files contain compiled implementations.
2. Static linking includes library code in the executable, while dynamic linking uses shared libraries.
3. The ELF header contains information about the executable, including its architecture and entry point. Use `readelf -h` to inspect it.
4. The assignment's use of "bookmark" is unclear. If it means a GDB breakpoint, a breakpoint marks a location where execution pauses for inspection. Example: `break main`.

## 7. Learning Outcomes

I learned how C programs use standard libraries, how static and dynamic linking work, and how to inspect executable files using readelf and ldd.

## 8. Conclusion

The experiment introduced C libraries, linking methods and the ELF format. Linux tools helped inspect executable structure and library dependencies.
