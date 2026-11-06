/**
 * @brief Banking System - Update Balance (Call by Reference)
 * @author Farhan Kaptan
 * UID 2026300107 | Batch A4
 *
 * Note: The uploaded PDF only shows the beginning of Withdraw().
 * The withdrawal logic and main() below complete the program.
 */
#include <stdio.h>

void Deposit(int *bal)
{
    int depo_amt;

    printf("Enter amount: ");
    scanf("%d", &depo_amt);

    if (depo_amt <= 0)
    {
        printf("Please enter a positive amount.\n");
        return;
    }

    *bal += depo_amt;
    printf("Deposited %d. New Balance = %d\n", depo_amt, *bal);
}

void Withdraw(int *bal)
{
    int with_amt;

    printf("Enter amount: ");
    scanf("%d", &with_amt);

    if (with_amt <= 0)
    {
        printf("Please enter a positive amount.\n");
    }
    else if (with_amt > *bal)
    {
        printf("Insufficient balance. Current Balance = %d\n", *bal);
    }
    else
    {
        *bal -= with_amt;
        printf("Withdrawn %d. New Balance = %d\n", with_amt, *bal);
    }
}

int main(void)
{
    int balance = 0;
    int choice;

    do
    {
        printf("\n--- Banking System ---\n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Check Balance\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                Deposit(&balance);
                break;
            case 2:
                Withdraw(&balance);
                break;
            case 3:
                printf("Current Balance = %d\n", balance);
                break;
            case 0:
                printf("Thank you!\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
