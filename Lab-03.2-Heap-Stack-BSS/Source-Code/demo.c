#include <stdio.h>
#include <stdlib.h>

// BSS Section: Uninitialized global variable
int bss_global_var;

int main(void) {
    // Stack Section: Local variable
    int stack_local_var = 42;

    // Heap Section: Dynamically allocated memory
    int *heap_ptr = malloc(sizeof(int));

    if (heap_ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    *heap_ptr = 99;

    printf("Addresses:\n");
    printf("BSS (Global): %p\n", (void *)&bss_global_var);
    printf("Stack (Local): %p\n", (void *)&stack_local_var);
    printf("Heap (Dynamic): %p\n", (void *)heap_ptr);

    // Breakpoint here to inspect memory
    printf("Ready for GDB inspection!\n");

    free(heap_ptr);

    return 0;
}
