// Q8. Write a C program to classify a person's age as child, teenager, adult or senior citizen using an else-if ladder.


#include <stdio.h>

int main()
{
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 0)
    {
        printf("Invalid age");
    }
    else if (age <= 12)
    {
        printf("Child");
    }
    else if (age <= 19)
    {
        printf("Teenager");
    }
    else if (age <= 59)
    {
        printf("Adult");
    }
    else
    {
        printf("Senior Citizen");
    }

    return 0;
}
