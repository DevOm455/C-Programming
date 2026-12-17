#include<stdio.h>
int main()
{
    float r;
    const float Pi = 3.14;

    printf("Enter Radius: ");
    scanf("%f", &r);

    float area = Pi * r * r;

    printf("Area of circle: %f", area);

    return 0;
}