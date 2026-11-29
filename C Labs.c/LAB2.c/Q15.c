// 15. Take an age as input. Print 1 if the age is between 18 and 60 (inclusive), otherwise 0, using logical operators. 

#include <stdio.h>

int main()
{
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("%d", age >= 18 && age <= 60);

    return 0;
}