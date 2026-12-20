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
    pthread_t thread1, thread2;
    int value = 10;
    int value1 = 100;

    clock_t start = clock();

    pthread_create(&thread1, NULL, newthread, &value);
    pthread_create(&thread2, NULL, newthread, &value1);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    clock_t end = clock();

    printf("Parallel: value=%d, value1=%d\n", value, value1);
    printf("Time taken: %.4f seconds\n", (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}
