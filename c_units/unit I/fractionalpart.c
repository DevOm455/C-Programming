#include<stdio.h>
int main()
{
    float A ;

    printf("Enter a Number:");
    scanf("%f", &A);

    int B;
    B = A;
    float C = A - B;

    printf("Fractional part of real No = %f", C);

    return 0;
}