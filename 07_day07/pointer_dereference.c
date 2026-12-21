#include <stdio.h>

int main() {
    int num = 50;
    int *ptr = &num;

    printf("Original value: %d\n", num);

    *ptr = 100;

    printf("Modified value: %d\n", num);

    return 0;
}