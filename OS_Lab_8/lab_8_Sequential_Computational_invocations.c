#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include <time.h>

void* newthread(void *arg) {
    int *value = (int *)arg;
    for(int i = 0; i < 100000000; i++) {
        *value += 1;
    }
    printf("Value is %d\n", *value);
    return NULL;
}

int main() {
    int value = 10;
    int value1 = 100;

    clock_t start = clock();

    newthread(&value);
    newthread(&value1);

    clock_t end = clock();

    printf("Sequential: value=%d, value1=%d\n", value, value1);
    printf("Time taken: %.4f seconds\n", (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}
