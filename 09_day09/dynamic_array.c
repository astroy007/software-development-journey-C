#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int n, i, sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 1 || n > 1000) {
        printf("Invalid size.\n");
        return 1;
    }

    arr = malloc(n * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    printf("Elements: ");

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nSum = %d\n", sum);

    free(arr);
    arr = NULL;

    return 0;
}