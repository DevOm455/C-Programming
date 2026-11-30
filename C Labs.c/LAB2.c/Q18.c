// 18.  Take a character and print 1 if it is an uppercase letter (use ASCII values 65 to 90), otherwise 0.



#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    if (ch >= 65 && ch <= 90)
    {
        printf("1");
    }
    else
    {
        printf("0");
    }

    return 0;
}
