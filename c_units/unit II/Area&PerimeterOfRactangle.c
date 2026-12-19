#include<stdio.h>
int main()
{
    int l, b;
    printf("Enter Length : \n");
    scanf("%d", &l);

    printf("Enter breadth : \n");
    scanf("%d", &b);

    int A = l * b;
    int P = 2 * (l + b);

    if(A > P)
    {
        printf("Area of ractangle is greater than peremeter");
    }
    else 
    {
        printf("Pepemeter ractangle is greter than area ");
    }

    return 0;
}