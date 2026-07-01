#include <stdio.h>

int total = 0;
int accountCreated = 0;

char accountNumber[15];
char username[20];

int menu()
{
    int option;

    printf("\n==============================\n");
    printf("        BANK MENU \n");
    printf("==============================\n");
    printf("1. Create Account\n");
    printf("2. Withdraw Amount\n");
    printf("3. Deposit Amount\n");
    printf("4. Check Balance\n");
    printf("5. Exit\n");

    printf("Enter your option: ");
    scanf("%d", &option);

    return option;
}

void createAccount()
{
    int count = 0;
    int depositAmount;
    int valid = 1;

    printf("\nEnter your name: ");
    scanf("%19s", username);

    for (int i = 0; username[i] != '\0'; i++)
    {
        if (!((username[i] >= 'A' && username[i] <= 'Z') ||
              (username[i] >= 'a' && username[i] <= 'z')))
        {
            valid = 0;
            break;
        }
    }

    if (!valid)
    {
        printf("Invalid Name! Only alphabets are allowed.\n");
        return;
    }

    printf("Enter your account number (11 digits): ");
    scanf("%14s", accountNumber);

    for (int i = 0; accountNumber[i] != '\0'; i++)
    {
        count++;
    }

    if (count != 11)
    {
        printf("Invalid Account Number!\n");
        return;
    }

    printf("Deposit minimum Rs.500: ");
    scanf("%d", &depositAmount);

    if (depositAmount < 500)
    {
        printf("Minimum deposit should be Rs.500\n");
        return;
    }

    total = depositAmount;
    accountCreated = 1;

    printf("\nAccount Created Successfully!\n");
    printf("Name : %s\n", username);
    printf("Account Number : %s\n", accountNumber);
    printf("Current Balance : Rs.%d\n", total);
}

void depositAmount()
{
    int amount;

    if (!accountCreated)
    {
        printf("Please create an account first.\n");
        return;
    }

    printf("Enter deposit amount: ");
    scanf("%d", &amount);

    if (amount <= 0)
    {
        printf("Invalid Amount!\n");
        return;
    }

    total += amount;

    printf("Amount Deposited Successfully.\n");
    printf("Current Balance: Rs.%d\n", total);
}

void withdrawAmount()
{
    int amount;

    if (!accountCreated)
    {
        printf("Please create an account first.\n");
        return;
    }

    printf("Enter withdrawal amount: ");
    scanf("%d", &amount);

    if (amount <= 0)
    {
        printf("Invalid Amount!\n");
        return;
    }

    if (amount > total)
    {
        printf("Insufficient Balance!\n");
        return;
    }

    total -= amount;

    printf("Withdrawal Successful.\n");
    printf("Remaining Balance: Rs.%d\n", total);
}

void checkBalance()
{
    if (!accountCreated)
    {
        printf("Please create an account first.\n");
        return;
    }

    printf("\n----- Account Details -----\n");
    printf("Name            : %s\n", username);
    printf("Account Number  : %s\n", accountNumber);
    printf("Current Balance : Rs.%d\n", total);
}

int main()
{
    int op;

    while (1)
    {
        op = menu();

        switch (op)
        {
        case 1:
            createAccount();
            break;

        case 2:
            withdrawAmount();
            break;

        case 3:
            depositAmount();
            break;

        case 4:
            checkBalance();
            break;

        case 5:
            printf("\nThank You for Using Our Bank.\n");
            return 0;

        default:
            printf("Invalid Option! Please Try Again.\n");
        }
    }

    return 0;
}