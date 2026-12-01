//  5. Write a C program to check whether a person is eligible to vote using an if statement.

#include <stdio.h>

int main()
{
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age >= 18)
    {
        printf("Person is eligible to vote");
    }
    else
    {
        printf("Person is not eligible to vote");
    }

    return 0;
}