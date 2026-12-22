#include <stdio.h>

long long reverseNumber(long long n, long long rev) {
    if (n == 0) {
        return rev;
    }

    return reverseNumber(n / 10, rev * 10 + n % 10);
}

int main() {
    long long n, result;

    printf("Enter a non-negative number: ");
    scanf("%lld", &n);

    if (n < 0 || n > 999999999) {
        printf("Invalid input.\n");
    } else {
        result = reverseNumber(n, 0);
        printf("Reversed number = %lld\n", result);
    }

    return 0;
}