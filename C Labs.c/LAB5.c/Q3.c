/*Q3. Write a C program for an ATM. Read the balance and the amount to 
withdraw. If the balance is enough, subtract the amount and print the new 
balance, otherwise print "Insufficient balance".
*/


#include <stdio.h>

int main()
{
    int balance, amount;

    printf("Enter your balance: ");
    scanf("%d", &balance);

    printf("Enter withdrawal amount: ");
    scanf("%d", &amount);

    if (balance >= amount)
    {
        balance = balance - amount;

        printf("Withdrawal successful!\n");
        printf("New balance = %d", balance);
    }
    else
    {
        printf("Insufficient balance");
    }

    return 0;
}
