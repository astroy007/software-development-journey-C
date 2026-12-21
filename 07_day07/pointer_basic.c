#include <stdio.h>

int main() {
    int num = 10;
    int *ptr = &num;

    printf("Value of num: %d\n", num);
    printf("Value using pointer: %d\n", *ptr);
    printf("Address of num: %p\n", (void *)&num);

    return 0;
}