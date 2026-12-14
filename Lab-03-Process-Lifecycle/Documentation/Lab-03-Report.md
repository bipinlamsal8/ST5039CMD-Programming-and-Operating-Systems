# Lab 3: Process Lifecycle

## 1. Objective

To understand Linux process management, process identification, process execution and exit status using C programs.

## 2. Tasks Performed

### Task 1: Long-Running Process

File: `task1_alive.c`

Created a process that runs for 30 seconds using a sleep loop.

Commands:

```bash
gcc -Wall -Wextra task1_alive.c -o task1
./task1 &
ps aux | grep task1
```

The background process can be monitored using `ps`.

### Task 2: Process Identity

File: `task2_identity.c`

Used:

- `getpid()` to obtain the current process ID.
- `getppid()` to obtain the parent process ID.

Commands:

```bash
gcc -Wall -Wextra task2_identity.c -o task2
./task2 &
ps -p PID -o pid,ppid,cmd
```

Replace `PID` with the actual process ID.

### Task 3: Exit Status

File: `task3_exit.c`

The program accepts a number and returns:
- `0` for a positive number (Success).
- `1` for zero or a negative number (Failure).

Commands:

```bash
gcc -Wall -Wextra task3_exit.c -o task3
printf '5\n' | ./task3
echo $?

printf '%s\n' '-5' | ./task3
echo $?
```

The `$?` variable displays the exit status of the previous command.

### Task 4: User Input

File: `task4_input.c`

Used `scanf()` to accept a name and display a greeting.

Command:

```bash
gcc -Wall -Wextra task4_input.c -o task4
./task4
```

### Task 5: Process Control

File: `task5_control.c`

The program displays its PID and accepts a user choice:
- Choice 1: Continues execution, waits five seconds and exits with status 0.
- Other choices: Displays an exit message and returns status 1.

Command:

```bash
gcc -Wall -Wextra task5_control.c -o task5
./task5
echo $?
```

## 3. Important Concepts

- PID: Unique identifier assigned to a process.
- PPID: Identifier of the parent process.
- Background process: A process running without blocking the terminal.
- `sleep()`: Pauses execution for a specified number of seconds.
- Exit status: A value returned when a program finishes. Conventionally, 0 means success and a non-zero value indicates an error or other condition.

## 4. Learning Outcomes

I learned how to create and monitor processes, identify parent and child processes, accept user input, control program execution and check exit statuses.

## 5. Conclusion

The experiments demonstrated basic Linux process lifecycle operations and how C programs interact with the operating system.
