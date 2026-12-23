#include <stdio.h>

int main() {
    int n, i;
    unsigned long long a = 0, b = 1, c;

    printf("Enter number of terms (1-94): ");
    scanf("%d", &n);

    if (n < 1 || n > 94) {
        printf("Invalid input.\n");
        return 1;
    }

    for (i = 1; i <= n; i++) {
        printf("%llu ", a);

        if (i < n) {
            c = a + b;
            a = b;
            b = c;
        }
    }

    return 0;
}