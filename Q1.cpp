#include <stdio.h>

int main() 
{
    float bill, finalAmount;

    printf("Enter the bill amount: ");
    scanf("%f", &bill);

    if (bill > 5000)
        finalAmount = ((bill * 10)/100) - bill;
    else
        finalAmount = bill;

    printf("Final payable amount = %f\n", finalAmount);

    return 0;
}
