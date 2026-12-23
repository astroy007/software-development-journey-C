#include <stdio.h>

int main() {
    int n, original, reverse = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0 || n > 999999999) {
        printf("Invalid input.\n");
        return 1;
    }

    original = n;

    while (n > 0) {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n /= 10;
    }

    if (original == reverse) {
        printf("Palindrome number.\n");
    } else {
        printf("Not a palindrome number.\n");
    }

    return 0;
}
