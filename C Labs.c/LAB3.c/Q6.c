// Q6.  Write a C program to calculate a 10% discount if the purchase amount exceeds Rs. 1000.


#include <stdio.h>

int main()
{
    float amount, discount, finalAmount;

    printf("Enter purchase amount: ");
    scanf("%f", &amount);

    if (amount > 1000)
    {
        discount = amount * 10 / 100;
    }
    else
    {
        discount = 0;
    }

    finalAmount = amount - discount;

    printf("Discount = Rs. %.2f\n", discount);
    printf("Final Amount = Rs. %.2f\n", finalAmount);

    return 0;
}
