//  4. Write a C program to check whether a given number is positive or negative using an if statement.

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0)
    {
        printf("Number is Positive");
    }

    if (num < 0)
    {
        printf("Number is Negative");
    }

    return 0;
}