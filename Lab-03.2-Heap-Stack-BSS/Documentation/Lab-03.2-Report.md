# Lab 3.2: Heap, Stack and BSS Memory Segments

## 1. Objective

To understand how a C program uses different memory segments: BSS, Stack and Heap. GDB is used to inspect memory addresses and process memory mappings.

## 2. Source Code

File: `Source-Code/demo.c`

The program demonstrates:

- **BSS:** An uninitialized global variable.
- **Stack:** A local variable inside `main()`.
- **Heap:** Memory dynamically allocated using `malloc()`.

## 3. Compilation

Compile the program with debugging symbols:

```bash
gcc -Wall -Wextra -g Lab-03.2-Heap-Stack-BSS/Source-Code/demo.c -o /tmp/demo
```

Run it:

```bash
/tmp/demo
```

## 4. GDB Inspection

Start GDB:

```bash
gdb -q /tmp/demo
```

Execute these commands one at a time:

```gdb
set pagination off
break main
run
next
next
next
```

Inspect the memory addresses:

```gdb
print &bss_global_var
print &stack_local_var
print heap_ptr
```

Inspect process memory mappings:

```gdb
info proc mappings
```

Inspect stack memory:

```gdb
x/4wx $sp
```

Finish:

```gdb
continue
quit
```

## 5. Experimental Results

The following addresses were observed during the experiment:

| Memory Segment | Variable | Observed Address |
|---|---|---|
| BSS | `bss_global_var` | `0x5691488af014` |
| Stack | `stack_local_var` | `0x7ffc27fd9e5c` |
| Heap | `heap_ptr` | `0x56915f1de2a0` |

The `info proc mappings` command also identified the `[heap]` and `[stack]` memory regions.

The stack memory inspection displayed:

```text
0x7ffc27fd9e50: 0x00000000  0x00000000  0x9d2c1ae0  0x0000002a
```

The value `0x2a` represents decimal 42, which is the value assigned to `stack_local_var`.

*Note: Memory addresses can change between program executions because of Address Space Layout Randomization (ASLR).*

## 6. Important Commands Explained

| Command | Purpose |
|---|---|
| `gcc -g` | Compiles with debugging information |
| `gdb -q` | Starts GDB quietly |
| `break main` | Sets a breakpoint at main |
| `run` | Starts the program |
| `next` | Executes the next source line |
| `print` | Displays a variable or address |
| `info proc mappings` | Displays process memory mappings |
| `x/4wx $sp` | Examines four 4-byte hexadecimal values from the stack pointer |
| `continue` | Continues program execution |
| `quit` | Exits GDB |

## 7. Learning Outcomes

I learned how global uninitialized variables are stored in the BSS segment, local variables are stored on the Stack, and dynamically allocated memory is stored on the Heap. I also learned to use GDB to inspect variable addresses, process memory mappings and stack memory.

## 8. Conclusion

The experiment successfully demonstrated the BSS, Stack and Heap memory regions of a C program. GDB helped inspect the memory addresses and understand how these regions are used during program execution.
