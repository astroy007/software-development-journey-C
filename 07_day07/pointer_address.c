#include <stdio.h>

int main() {
    int a = 25;
    float b = 12.5;
    char c = 'A';

    printf("Address of a: %p\n", (void *)&a);
    printf("Address of b: %p\n", (void *)&b);
    printf("Address of c: %p\n", (void *)&c);

    return 0;
}
