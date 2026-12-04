// 1) Write a C program to read a purchase amount. If it is more than 1000, give a 10% discount. Print the discount only when it is given, and always print the amount to pay. (Using if)



#include <stdio.h>
int main(){
    float amount, discount, payable;

    printf("Enter purchase amount:");
    scanf("%f", &amount);

    payable = amount;

    if(amount > 1000)
    {
        discount = amount * 10 / 100;
        payable = amount - discount;
    }
    printf("Discount = %f\n", discount);
    printf("payable amount = %f\n", payable);

    return 0;
}