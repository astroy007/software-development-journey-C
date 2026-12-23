#include <stdio.h>

int main() {
    int arr[100], n, i;
    int largest, second, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 2 || n > 100) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    largest = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    for (i = 0; i < n; i++) {
        if (arr[i] < largest) {
            if (!found || arr[i] > second) {
                second = arr[i];
                found = 1;
            }
        }
    }

    if (found) {
        printf("Second largest distinct element = %d\n", second);
    } else {
        printf("No second largest distinct element.\n");
    }

    return 0;
}