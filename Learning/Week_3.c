/**
 * @brief    SIMPLE BILLING SYSTEM.
 *
 * This program takes the input of items user purchased and generates
 * bill. This program contains infinite loop which terminates when user
 * enters 5.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 16-10-2026
 */
#include <stdio.h>

int main()
{
    // Initializing all needed varibles to zero
    int choice = 0, penCount = 0, noteCount = 0, eraserCount = 0, total = 0;
    while(choice != 5)
    {
        // Displaying the Shop Menu
        printf("\n==== SHOP MENU ====\n");
        printf("1. Buy Pen (Rs.10)\n");
        printf("2. Buy Notebook (Rs.40)\n");
        printf("3. Buy Eraser (Rs.5)\n");
        printf("4. Generate Bill\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        // Taking input choice from user
        scanf("%d", &choice);

        // According to value in choice switch perform operations
        switch(choice)
        {
            case 1:
                // Adding 1 pen
                penCount++;
                break;
            case 2:
                // Adding 1 notebook
                noteCount++;
                break;
            case 3:
                // Adding 1 eraser
                eraserCount++;
                break;
            case 4:
                // Generating Bill and displaying it
                printf("===== BILL =====");
                printf("\nItem      Qty   Price   Total");
                printf("\nPen       %d     10      %d", penCount, penCount * 10);
                printf("\nNotebook  %d     40      %d", noteCount, noteCount * 40);
                printf("\nEraser    %d     5       %d", eraserCount, eraserCount * 5);
                printf("\n--------------------------------");
                printf("\nGrand Total = %d", (penCount * 10) + (noteCount * 40) + (eraserCount * 5));
                break;
            case 5:
                // Terminating the program
                printf("\nExiting Program... GoodBye");
                break;
            default:
                // User had entered a in valid choice. Asking for a valid choice
                printf("Invalid Choice! Please Try Again.\n");
        }

    }
return 0;
}