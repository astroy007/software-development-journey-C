#include <stdio.h>
#include <string.h>

int isPalindrome(char str[], int start, int end) {
    if (start >= end) {
        return 1;
    }

    if (str[start] != str[end]) {
        return 0;
    }

    return isPalindrome(str, start + 1, end - 1);
}

int main() {
    char str[100];
    int len;

    printf("Enter a string: ");
    scanf("%99s", str);

    len = strlen(str);

    if (isPalindrome(str, 0, len - 1)) {
        printf("Palindrome\n");
    } else {
        printf("Not a palindrome\n");
    }

    return 0;
}