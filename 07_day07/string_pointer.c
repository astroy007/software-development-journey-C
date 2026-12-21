#include <stdio.h>

int main() {
    char str[] = "PROGRAMMING";
    char *ptr = str;

    printf("String: ");

    while (*ptr != '\0') {
        printf("%c", *ptr);
        ptr++;
    }

    return 0;
}