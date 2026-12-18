#include<stdio.h>
int main()
{
    int n;

    printf("Enter a No. :");
    scanf("%d", &n);

    if(n % 2 == 0){
        
        printf("Even NO.");
    }
    if(n % 2 != 0){

        printf("odd no");
    }

    return 0;
}