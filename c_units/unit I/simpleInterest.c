#include<stdio.h>
int main()
{
    float P, R, T, SI;

    printf("Enter P: \n");
    scanf("%f", &P);

    printf("Enter R: \n");
    scanf("%f", &R);

    printf("Enter T: \n");
    scanf("%f", &T);

    SI = P * R * T / 100;

    printf("SI = %f", SI);

    return 0;
}