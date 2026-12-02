// Q7.  Write a C program to check whether a given character is an uppercase letter, lowercase letter, digit or special symbol using an else-if ladder.



#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    if (ch >= 'A' && ch <= 'Z')
    {
        printf("Uppercase Letter");
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        printf("Lowercase Letter");
    }
    else if (ch >= '0' && ch <= '9')
    {
        printf("Digit");
    }
    else
    {
        printf("Special Symbol");
    }

    return 0;
}
