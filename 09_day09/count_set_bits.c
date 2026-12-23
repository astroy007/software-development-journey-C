#include <stdio.h>

int main() {
    unsigned int n;
    int count = 0;

    printf("Enter a non-negative integer: ");
    scanf("%u", &n);

    while (n > 0) {
        count += n & 1u;
        n >>= 1;
    }

    printf("Number of set bits = %d\n", count);

    return 0;
}