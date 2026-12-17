#include<stdio.h>
int main(){
    int r;
    float volume;
    const float pi = 3.14;

    printf("Enter radius:");
    scanf("%d", &r);

    volume = 4 * pi * r * r * r / 3 ;

    printf("volume = %f", volume);

    return 0;
}