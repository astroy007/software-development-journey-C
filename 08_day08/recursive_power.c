#include <stdio.h>

long long power(int base, int exp) {
    if (exp == 0) {
        return 1;
    }

    return base * power(base, exp - 1);
}

int main() {
    int base, exp;

    printf("Enter base: ");
    scanf("%d", &base);

    printf("Enter exponent (0-10): ");
    scanf("%d", &exp);

    if (exp < 0 || exp > 10) {
        printf("Enter an exponent between 0 and 10.\n");
    } else {
        printf("Result = %lld\n", power(base, exp));
    }

    return 0;
}