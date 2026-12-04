// 2) Write a C program to read two numbers. and print them in ascending order. Using only temporary variable. Using if. 'an if and a Program:

#include <stdio.h>
int main()
{
    int a, b, temp;

    printf("Enter Two Numbers: ");
    scanf("%d  %d", &a, &b);

    if(a > b)
    {
        temp = a;
        a = b;
        b = temp;
    }
    printf("\n asending order: %d  %d", a, b);
    return 0;
}