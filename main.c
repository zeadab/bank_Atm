#include <stdio.h>

void checkBalance(float balance);
float deposite();
float withdraw(float balance);

int main(void)
{
   int choice;
   float balance;
   printf("*** Welcome to the Bank/ATM");

   do
   {
      printf("\nEnter your choice: ");
      printf("\n1. Check Balance");
      printf("\n2. Deposit");
      printf("\n3. Withdraw");
      printf("\n4. Exite");
      scanf("%d", &choice);
      switch(choice)
      {
         case 1:
         checkBalance(balance);
         break;
         case 2:
         balance+=deposite( );
         break;
         case 3:
         balance -= withdraw(balance);
         break;
         case 4:
         printf("\n Thank u for choosing our bank");
         default: printf("\nInvalid choice");
      }

   }while(choice!=4);

}

void checkBalance(float balance)
{
   printf("\n Your Balance: %.2f", balance);
};
float deposite(int balance);
float withdraw(float balance);
