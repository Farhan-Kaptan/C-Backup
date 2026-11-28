/**
 * @brief Structure with Function Operations
 *
 * Defining a structure BankAccount with members account_no, name, and balance.
 * Writing functions to:
 * Deposit money , Withdraw money ,Display account details
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 11-28-2026
 */
#include <stdio.h>
#include <stdbool.h>

// Defining structure BankAccount
struct BankAccount{
    int account_no;
    char name[50];
    float balance;
};

/**
 * @brief Deposit Money
 *
 * This function add money to a account by taking account no
 *
 * @param b[]  Array of Structure BankAccount
 */
void deposit_money(struct BankAccount b[])
{
    // Getting account number from user
    int a_no;
    printf("Enter account number: ");
    scanf("%d", &a_no);

    // Searching for account number in Structure BankAccount array
    for(int i = 0; i < 4; i++)
    {
        if(a_no == b[i].account_no)
        {
            // Getting depositing amount from user
            float depo_money;
            printf("Enter the depositing amount: ");
            scanf("%f", &depo_money);

            // Adding money to balance
            b[i].balance += depo_money;
            printf("\n --- Money Added Successfully ---\n");
            return;
        }
    }
    // If account number not found, printing Account Number not found
    printf("Account Number not found.\n");
}

/**
 * @brief Withdraw Money
 *
 * This function removes money from a account by taking account no
 *
 * @param b[]  Array of Structure BankAccount
 */
void withdraw_money(struct BankAccount b[])
{
    // Getting account number from user
    int a_no;
    printf("Enter account number: ");
    scanf("%d", &a_no);

    // Searching for account number in Structure BankAccount array
    for(int i = 0; i < 4; i++)
    {
        if(a_no == b[i].account_no)
        {
            // Getting withdrawing from user
            float with_money;
            printf("Enter the withdrawing amount: ");
            scanf("%f", &with_money);

            // Subtracting money from balance
            b[i].balance -= with_money;
            printf("\n --- Money Withdrawn Successfully ---\n");
            return;
        }
    }
    // If account number not found, printing Account Number not found
    printf("\nAccount Number not found.\n");
}

/**
 * @brief Display Account Details
 *
 * This function displays name and balance of a inputted account number
 *
 * @param b[]  Array of Structure BankAccount
 */
void display_acc_details(struct BankAccount b[])
{
    // Getting account number from user
    int a_no;
    printf("Enter account number: ");
    scanf("%d", &a_no);

    // Searching for account number in Structure BankAccount array
    for(int i = 0; i < 4; i++)
    {
        // Printing account details
        if(a_no == b[i].account_no)
        {
            printf("\nAccount No: %d, Name: %s, Balance: %.2f\n",
                   b[i].account_no, b[i].name, b[i].balance);
            return;
        }
    }
    // If account number not found, printing Account Number not found
    printf("\nAccount Number not found.\n");
}

int main()
{
    // Initializing choice to 0
    int choice = 0;
    // Array of structure of size 4 initially
    struct BankAccount b[4] = {{1004, "Farhan", 5000},
                               {1005, "Soham", 7000},
                               {1007, "Sai", 2000},
                               {1008, "Arnav", 3000}};
    while(true)
    {
        // Printing the bank Menu
        printf("\n----- Bank Menu -----\n");
        printf("1. Deposit Money\n");
        printf("2. Withdraw Money\n");
        printf("3. Display Account Details\n");
        printf("4. Exit\n");

        // Getting choice from user
        printf("Enter a choice: ");
        scanf("%d", &choice);

        // Performing option according to choice
        switch(choice)
        {
            case 1:
                deposit_money(b); // Calling deposit money function
                break;
            case 2:
                withdraw_money(b); // Calling Withdraw money function
                break;
            case 3:
                // Calling display account details function
                display_acc_details(b);
                break;
            case 4:
                // Terminating the entire program
                return 0;
                break;
            default:
                // User entered a invalid choice
                printf("Invalid Choice\n");
                break;
        }
    }
return 0;
}
