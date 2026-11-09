#include <stdio.h>
#include <stdlib.h>
#include <string.h>
 void greet(){
     printf("Hello welcome to the new simulated ATM system\n");}

int user(void) {
    char correctuser[] = "JOAN";
    char givenuser[50];
    int attempts = 0;

    while (attempts < 3) {
        printf("Please provide your username: ");
        scanf("%s", givenuser);

        if (strcmp(givenuser, correctuser) == 0) {
            printf("Welcome %s\n", givenuser);
            return 0;
        }

        attempts++;
        printf("Username not found. Try again.\n");
    }

    printf("Too many failed attempts. Locked out.\n");
    return 1;
}


int pin (){
    int correctpin = 1919;
    int givenpin;
    int attempts = 0;

     while (attempts < 3){
        printf(" Please provide your pin\n");
        scanf("%d", &givenpin);
          if (givenpin==correctpin){
            printf("Access granted\n");
            return 0;
          }
          attempts ++;
           printf("Pin not found. Try again.\n");
    }

    printf("Too many failed attempts. Locked out.\n");
    return 1;

     }

 double deposit(double balance) {
    double amount;
    printf("\nEnter amount to deposit: ");
    scanf("%lf", &amount);

    if (amount > 0) {
       balance = balance + amount;
        printf("Successfully deposited %f. New balance: %f\n", amount, balance);
    } else {
        printf("Invalid deposit amount\n");
    }
    return balance;
}

 double withdraw(double balance) {
    double amount;
    printf("\nEnter amount to withdraw: ");
    scanf("%lf", &amount);

    if (amount <= 0) {
        printf("Invalid withdrawal amount \n");
    } else if (amount > balance) {
        printf("Insufficient funds! Your balance is %f\n", balance);
    } else {
        balance -= amount;
        printf("Successfully withdrew %f , New balance: %f\n", amount, balance);
    }
    return balance;
}






int main()
{
    int choice;
    double balance = 10000.0;

    greet();
    user();
    pin();

    do{
    printf("HELLO, PICK AN OPTION\n");
    printf(" 1. balance\n");
    printf("2. deposit\n");
    printf("3. withdraw\n");
    printf("4. exit\n");
    scanf("%d", &choice);

    switch(choice){
    case 1 : printf("Your current balance is: %f\n", balance);
             break;


    case 2 :balance = deposit(balance);
             break;


    case 3 : balance = withdraw(balance);
             break;

    case 4:
             printf("\nThank you for using our ATM system. Goodbye!\n");
                break;

    default:
            printf("\nInvalid option selected.\n");
            break;
}
}while (choice != 4);
return 0;
}
