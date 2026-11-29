// 17.  Take a number and print 1 if it is divisible by both 3 and 5, otherwise 0. 

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("%d", num % 3 == 0 && num % 5 == 0);

    return 0;
}