#include <stdio.h>

struct Account
{
    char name[50];
    int accountNo;
    float balance;
};

void checkBalance(struct Account *a)
{
    printf("\nCurrent Balance = %.2f\n", a->balance);
}

void deposit(struct Account *a)
{
    float amount;

    printf("\nEnter deposit amount: ");
    scanf("%f", &amount);

    if(amount > 0)
    {
        a->balance = a->balance + amount;
        printf("Amount deposited successfully.\n");
    }
    else
    {
        printf("Invalid amount.\n");
    }
}

void withdraw(struct Account *a)
{
    float amount;

    printf("\nEnter withdrawal amount: ");
    scanf("%f", &amount);

    if(amount <= 0)
    {
        printf("Invalid amount.\n");
    }
    else if(amount > a->balance)
    {
        printf("Insufficient balance.\n");
    }
    else
    {
        a->balance = a->balance - amount;
        printf("Amount withdrawn successfully.\n");
    }
}

void transfer(struct Account *a)
{
    float amount;

    printf("\nEnter transfer amount: ");
    scanf("%f", &amount);

    if(amount <= 0)
    {
        printf("Invalid amount.\n");
    }
    else if(amount > a->balance)
    {
        printf("Insufficient balance.\n");
    }
    else
    {
        a->balance = a->balance - amount;
        printf("Amount transferred successfully.\n");
    }
}

void displayDetails(struct Account *a)
{
    printf("\n----- ACCOUNT DETAILS -----\n");
    printf("Name       : %s\n", a->name);
    printf("Account No : %d\n", a->accountNo);
    printf("Balance    : %.2f\n", a->balance);
}

int main()
{
    struct Account a;
    int choice;

    printf("Enter account holder name: ");
    scanf("%s", a.name);

    printf("Enter account number: ");
    scanf("%d", &a.accountNo);

    printf("Enter initial balance: ");
    scanf("%f", &a.balance);

    do
    {
        printf("\n===== ATM MENU =====\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Transfer Money\n");
        printf("5. Display Account Details\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                checkBalance(&a);
                break;

            case 2:
                deposit(&a);
                break;

            case 3:
                withdraw(&a);
                break;

            case 4:
                transfer(&a);
                break;

            case 5:
                displayDetails(&a);
                break;

            case 6:
                printf("\nThank you!\n");
                break;

            default:
                printf("\nInvalid choice.\n");
        }

    } while(choice != 6);

    return 0;
}