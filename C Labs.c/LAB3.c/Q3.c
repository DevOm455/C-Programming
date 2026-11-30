// Q3. Write a C program to check ATM withdrawal eligibility using nested if. First verify the PIN, then check whether the balance is sufficient.


#include <stdio.h>

int main()
{
    int pin, balance = 10000, amount;

    printf("Enter your ATM PIN: ");
    scanf("%d", &pin);

    if (pin == 1234)
    {
        printf("Enter withdrawal amount: ");
        scanf("%d", &amount);

        if (amount <= balance && amount > 0)
        {
            printf("Withdrawal Successful!\n");
            balance = balance - amount;
            printf("Remaining Balance = %d", balance);
        }
        else
        {
            printf("Insufficient Balance or Invalid Amount");
        }
    }
    else
    {
        printf("Incorrect PIN!");
    }

    return 0;
}
