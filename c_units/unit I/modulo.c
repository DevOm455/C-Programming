#include <stdio.h>
int main()
{
    int a, b;

    printf("Enter 1st no. \n ");
    scanf("%d", &a);

    printf("Enter 2nd no. ");
    scanf("%d", &b);

    int r = a % b;

    printf("Remainder = %d", r);

    return 0;
}