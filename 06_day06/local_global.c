#include <stdio.h>

int global = 100;

void display()
{
    int local = 50;

    printf("Local variable = %d\n", local);
    printf("Global variable = %d\n", global);
}

int main()
{
    display();

    printf("Global variable in main = %d\n", global);

    return 0;
}