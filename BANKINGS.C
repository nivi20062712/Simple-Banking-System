#include <stdio.h>
#include <conio.h>

// -------------------------------
// SIMPLE BANKING SYSTEM
// Description: A simple banking system using functions, loops, and conditions
// SDG Goal: 4 - Quality Education
// -------------------------------

// Global variable to store balance
int balance = 0;

// Function Prototypes
void deposit();
void withdraw();
void checkBalance();


// -------------------------------
// Function: deposit
// Purpose : Adds amount to balance
// -------------------------------
void deposit()
{
    int amount;

    printf("Enter amount to deposit: ");
    scanf("%d", &amount);

    balance += amount; // Add deposit amount to balance

    printf("\nAmount Deposited Successfully!\n");
    printf("Updated Balance: Rs.%d\n", balance);
    printf("----------------------------------\n");
}


// -------------------------------
// Function: withdraw
// Purpose : Deducts amount from balance (if sufficient funds)
// -------------------------------
void withdraw()
{
    int amount;

    printf("Enter amount to withdraw: ");
    scanf("%d", &amount);

    if (amount <= balance)
    {
	balance -= amount;
	printf("\nWithdrawal Successful!\n");
	printf("Updated Balance: Rs.%d\n", balance);
    }
    else
    {
	printf("\nInsufficient Funds! Transaction Cancelled.\n");
    }

    printf("----------------------------------\n");
}


// -------------------------------
// Function: checkBalance
// Purpose : Displays current account balance
// -------------------------------
void checkBalance()
{
    printf("Your Current Balance: Rs.%d\n", balance);
    printf("----------------------------------\n");
}


// -------------------------------
// Function: main
// Purpose : Main menu and control flow
// -------------------------------
void main()
{
    int choice, amount;
    char name[30];

    printf("----------------------------------\n");
    printf("\tSIMPLE BANKING SYSTEM\n");
    printf("----------------------------------\n");

    // Get user details
    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your initial balance: ");
    scanf("%d", &amount);

    // Initialize balance
    balance = amount;

    // Welcome message
    printf("----------------------------------\n");
    printf("Welcome, %s!\n", name);
    printf("Your current balance: Rs.%d\n", balance);
    printf("----------------------------------\n");

    // Main menu loop
    do
    {
	printf("\n1. Deposit\n2. Withdraw\n3. Check Balance\n4. Exit\n");
	printf("Enter your choice: ");
	scanf("%d", &choice);

	switch (choice)
	{
	case 1:
	    deposit();
	    printf("Thank you, %s, for using our banking system!\n", name);
	    break;

	case 2:
	    withdraw();
	    printf("Thank you, %s, for using our banking system!\n", name);
	    break;

	case 3:
	    checkBalance();
	    printf("Thank you, %s, for using our banking system!\n", name);
	    break;

	case 4:
	    printf("\nThank you, %s, for banking with us. Goodbye!\n", name);
	    printf("----------------------------------\n");
	    break;

	default:
	    printf("\nInvalid choice! Please try again.\n");
	}

    } while (choice != 4);

    getch();
}
