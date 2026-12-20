#include <stdio.h>

#define LARGEST(a, b) ((a) > (b) ? (a) : (b))

int main()
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Largest = %d", LARGEST(x, y));

    return 0;
}