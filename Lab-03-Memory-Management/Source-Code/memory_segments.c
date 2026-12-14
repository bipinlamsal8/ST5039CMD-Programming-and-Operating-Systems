
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <inttypes.h>

// Initialized global variable: Data segment
int global_var = 150;

// Uninitialized global variable: BSS segment
int bss_var;

int main() {

    // Local variable: Stack
    int local_var = 30;

    // Static variable: Data segment
    static int local_static = 20;

    // Dynamically allocated memory: Heap
    int *heap_var = malloc(sizeof(int));

    if (heap_var == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    *heap_var = 500;

    printf("===== MEMORY SEGMENT ADDRESSES =====\n\n");

    printf("Global variable (Data): %p\n",
           (void *)&global_var);

    printf("Global variable (BSS): %p\n",
           (void *)&bss_var);

    printf("Static variable (Data): %p\n",
           (void *)&local_static);

    printf("Local variable (Stack): %p\n",
           (void *)&local_var);

    printf("Heap variable (Heap): %p\n",
           (void *)heap_var);

    printf("Pointer variable (Stack): %p\n",
           (void *)&heap_var);

    printf("\n===== MEMORY VALUES =====\n");

    printf("Global: %d\n", global_var);
    printf("BSS: %d\n", bss_var);
    printf("Local: %d\n", local_var);
    printf("Static: %d\n", local_static);
    printf("Heap: %d\n", *heap_var);

    // Calculate address difference between stack and heap
    uintptr_t stack_address = (uintptr_t)&local_var;
    uintptr_t heap_address = (uintptr_t)heap_var;

    uintptr_t difference =
        stack_address > heap_address
        ? stack_address - heap_address
        : heap_address - stack_address;

    printf("\nStack-Heap address difference: %" PRIuPTR " bytes\n",
           difference);

    free(heap_var);

    return 0;
}
