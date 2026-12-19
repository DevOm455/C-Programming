#include<stdio.h>
int main()
{
    int num ;

    printf("Enter a Num:");
    scanf("%d", &num);

    if(num < 0){
        
        num = num * (-1);
        printf("Absolute value:%d", num);
    }
    else{
        printf("Absolute value:%d", num);
    }
    return 0;
}