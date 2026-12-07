/*
Write a c program for a login check the id must be 101, and then the pin must be 1234, print "login successful", "wrong pin" or "Invalid id".
*/

#include <stdio.h>

int main()
{
    int id, pin;

    printf("Enter your ID: ");
    scanf("%d", &id);

    if (id == 101)
    {
        printf("Enter your PIN: ");
        scanf("%d", &pin);

        if (pin == 1234)
        {
            printf("Login successful");
        }
        else
        {
            printf("Wrong PIN");
        }
    }
    else
    {
        printf("Invalid ID");
    }

    return 0;
}