#include <stdio.h>
int main()
{
    float amount, discount, finalAmount;

    scanf("%f", &amount);

    if(amount >= 5000)
        discount = 20;
    else if(amount >= 3000)
        discount = 10;
    else if(amount >= 1000)
        discount = 5;
    else
        discount = 0;

    finalAmount = amount - (amount*discount/100);

    printf("%.2f", finalAmount);

    return 0;
}
