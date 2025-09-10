#include <stdio.h>

int main() {
   int Balance , Amount;
   printf("Enter Your Bank Balance :");
   scanf("%d" , &Balance);
   printf("Enter Withdrawal Amount :");
   scanf("%d" , &Amount);

if (Balance > Amount && Amount % 500 == 0)
    printf("Transaction Successful");
else 
    printf("Transaction Failed");

    return 0;
}
