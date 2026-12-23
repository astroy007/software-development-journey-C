#include <stdio.h>

int main() {
    int n, digit, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0 || n > 999999999) {
        printf("Enter a non-negative number up to 999999999.\n");
        return 1;
    }

    while (n > 0) {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n /= 10;
    }

    printf("Reversed number = %d\n", reverse);

    return 0;
}