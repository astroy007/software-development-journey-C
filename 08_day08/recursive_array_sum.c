#include <stdio.h>

int arraySum(int arr[], int n) {
    if (n == 0) {
        return 0;
    }

    return arr[n - 1] + arraySum(arr, n - 1);
}

int main() {
    int arr[100], n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Array sum = %d\n", arraySum(arr, n));

    return 0;
}