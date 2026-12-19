#include <stdio.h>
int main()
{
    int a, b, c;

    printf("Enter side1 :");
    scanf("%d", &a);

    printf("Enter side2 :");
    scanf("%d", &b);

    printf("Enter side3 :");
    scanf("%d", &c);

    if(a+b>c && b+c>a && c+a>b)
    {
        printf("valid triangle");
    }
    else
    {
        printf("invalid triangle");
    }
    return 0;

}