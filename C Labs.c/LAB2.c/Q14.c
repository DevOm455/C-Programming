// 14.  Take a number and print 1 if it is positive and even, otherwise 0, using &&, > and %.

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("%d", num > 0 && num % 2 == 0);

    return 0;
}