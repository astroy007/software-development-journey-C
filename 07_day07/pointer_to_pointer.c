#include <stdio.h>

int main() {
    int num = 100;

    int *ptr = &num;
    int **pptr = &ptr;

    printf("Value of num: %d\n", num);
    printf("Using pointer: %d\n", *ptr);
    printf("Using double pointer: %d\n", **pptr);

    return 0;
}