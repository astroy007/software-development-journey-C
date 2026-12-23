#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, palindrome = 1;

    printf("Enter a string: ");
    scanf("%99s", str);

    i = 0;
    j = (int)strlen(str) - 1;

    while (i < j) {
        if (str[i] != str[j]) {
            palindrome = 0;
            break;
        }

        i++;
        j--;
    }

    if (palindrome) {
        printf("Palindrome string.\n");
    } else {
        printf("Not a palindrome string.\n");
    }

    return 0;
}