#include<stdio.h>
int main()
{
    int Cost_price, Selling_price ;

    printf("Enter a Cost price: \n");
    scanf("%d", &Cost_price);

    printf("Enter a Selling price:\n");
    scanf("%d", &Selling_price);

    if(Cost_price < Selling_price)
    {
        int Profit = Selling_price - Cost_price;
        printf("Profit = %d", Profit);
    }
    if(Cost_price > Selling_price)
    {
        int Loss = Cost_price - Selling_price;
        printf("Loss = %d", Loss);
    }
    if(Cost_price == Selling_price)
    {
        printf("No profit No loss");
    }
    

    return 0;
}
