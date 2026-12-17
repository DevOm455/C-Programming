#include<stdio.h>
int main(){
    int r;
    float area;
    const float pi = 3.14;

    printf("Enter radius:");
    scanf("%d", &r);

    area = 4 * pi * r * r ;

    printf("Area = %f", area);

    return 0;
}