#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

int main(void) {
    pid_t my_pid = getpid();
    pid_t my_ppid = getppid();

    time_t current_time = time(NULL);
    struct tm *time_info = localtime(&current_time);

    printf("=== Process Information ===\n");
    printf("My Process ID (PID): %d\n", my_pid);
    printf("Parent Process ID: %d\n", my_ppid);

    if (time_info != NULL) {
        printf("Current Time: %s", asctime(time_info));
    }

    printf("Executable Path: /proc/self/exe\n");

    printf("\nThis program uses several library functions:\n");
    printf("- getpid() and getppid() from unistd.h\n");
    printf("- time() and localtime() from time.h\n");
    printf("- printf() and asctime() from stdio.h\n");

    return 0;
}
