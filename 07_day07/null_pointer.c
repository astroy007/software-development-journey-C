#include <stdio.h>

int main() {
    int *ptr = NULL;

    if (ptr == NULL) {
        printf("Pointer is NULL\n");
    } else {
        printf("Pointer has a valid address\n");
    }

    return 0;
}