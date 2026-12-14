# Lab 3.1: Text and Data Segments

## 1. Objective

To understand the Text, Data and Read-Only Data (ROData) segments of a C program using GCC, GDB, readelf and nm.

## 2. Source Code

File: `Source-Code/demo2.c`

The program demonstrates:
- Text: Contains executable instructions and functions.
- Data: Stores initialized global variables.
- ROData: Stores read-only constants and string literals.

## 3. Compilation and Execution

```bash
gcc -Wall -Wextra -g Source-Code/demo2.c -o /tmp/demo2
/tmp/demo2
```

## 4. Inspecting ELF Sections

```bash
readelf -S /tmp/demo2
```

This displays the executable's sections, including `.text`, `.rodata`, `.data` and `.bss`.

## 5. Inspecting Symbols

```bash
nm -S /tmp/demo2
```

Important symbol letters:
- T: Text section.
- D: Initialized data section.
- B: BSS section.

## 6. GDB Inspection

```bash
gdb -q /tmp/demo2
```

Commands used:

```gdb
set pagination off
break main
run
info files
print &text_string_literal
print &data_global_var
print check_execution
continue
quit
```

## 7. Findings

The experiment confirmed that:
- `check_execution` belongs to the Text section.
- `data_global_var` belongs to the initialized Data section.
- The string literal is stored in read-only data.
- The pointer variable `text_string_literal` itself is stored in initialized Data.

The observed addresses can change between executions because of ASLR.

## 8. Learning Outcomes

I learned how a C executable stores program instructions, initialized global variables and string constants. I also learned to inspect ELF sections and symbols using readelf, nm and GDB.

## 9. Conclusion

The experiment successfully demonstrated the different memory sections of a compiled C program and how debugging tools can be used to inspect them

