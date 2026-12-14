#include <stdio.h>

int main()
{
    int x, y, sub;

    printf("Enter two numbers:");
    scanf("%d %d", &x, &y );

    sub = x - y;

    printf("Sub = %d", sub);

    return 0;

}