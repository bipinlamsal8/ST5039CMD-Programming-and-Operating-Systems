#include <stdio.h>
#include <unistd.h>

int main(void) {
    int choice;

    printf("Current PID: %d\n", getpid());
    printf("Do you want to continue? (1 for Yes, 0 for No): ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if (choice == 1) {
        printf("Continuing...\n");
        sleep(5);
        return 0;
    } else {
        printf("Exiting...\n");
        return 1;
    }
}
