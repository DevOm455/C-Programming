#include <stdio.h>
int main()
{
    int x, y, sum;
    printf("Enter two numbers:");
    scanf("%d %d", &x, &y);

    printf("sum = %d\n", x + y);
    printf("sub = %d\n", x - y);
    printf("mul = %d\n", x * y);
    printf("div = %d\n", x / y);
    printf("modulo = %d\n", x % y);

    return 0;
}