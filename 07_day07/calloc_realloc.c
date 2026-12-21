#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr;
    int *temp;
    int i;

    ptr = calloc(3, sizeof(int));

    if (ptr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Initial values: ");

    for (i = 0; i < 3; i++) {
        printf("%d ", ptr[i]);
    }

    temp = realloc(ptr, 5 * sizeof(int));

    if (temp == NULL) {
        printf("\nMemory reallocation failed\n");
        free(ptr);
        return 1;
    }

    ptr = temp;

    ptr[3] = 40;
    ptr[4] = 50;

    printf("\nAfter realloc: ");

    for (i = 0; i < 5; i++) {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    ptr = NULL;

    return 0;
}