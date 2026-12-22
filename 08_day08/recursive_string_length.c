#include <stdio.h>

int stringLength(char str[], int i) {
    if (str[i] == '\0') {
        return 0;
    }

    return 1 + stringLength(str, i + 1);
}

int main() {
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    printf("String length = %d\n", stringLength(str, 0));

    return 0;
}