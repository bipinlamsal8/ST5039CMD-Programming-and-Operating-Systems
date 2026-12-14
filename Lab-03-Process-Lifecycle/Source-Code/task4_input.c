#include <stdio.h>

int main(void) {
    char name[50];

    printf("Enter your name: ");

    if (scanf("%49s", name) != 1) {
        printf("Input error\n");
        return 1;
    }

    printf("Hello, %s! Welcome to OS Class.\n", name);

    return 0;
}
