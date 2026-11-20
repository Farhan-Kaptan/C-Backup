/**
* @brief Shopping App
*
* This Program works as a shopping app for both buyer and seller
*
* @author Farhan Kaptan
* UID 2026300107
* @date 20-11-2026
*/
#include <stdio.h>
#include <string.h>

/**
* @brief Shop Menu
*
* This function prints the shop menu
*/
void ShopMenu()
{
        printf("\n===== Shopping Bill Management =====\n");
        printf("1. Add item details\n");
        printf("2. Display all available items\n");
        printf("3. Search for an item by name\n");
        printf("4. Add items to cart\n");
        printf("5. Calculate the total bill\n");
        printf("6. Exit\n");
}

/**
* @brief Adds item to shop
*
* This function adds item to shop
*
* @param names[][50] 2D character Array
* @param prices[] Price Array
* @param cnt counter
*/
void additems(char names[][50], float prices[], int cnt)
{
    // Getting item name from seller
    printf("Enter item name: ");
    scanf("%s", names[cnt]);
    // Getting item price from seller
    printf("Enter item price: ");
    scanf("%f", &prices[cnt]);
    printf("Item added successfully!\n");
}

/**
* @brief Display Items
*
* This function display all available items
*
* @param names[][50] 2D character Array
* @param prices[] Price Array
* @param cnt counter
*/
void displayitems(char names[][50], float prices[], int cnt)
{
    printf("--- Available Items ---\n");
    // Printing every available item
    for(int i = 0; i < cnt; i++)
    {
        printf("%d. %s - Rs. %.2f\n", i + 1, names[i], prices[i]);
    }
    printf("\n");
}

/**
* @brief Search Items
*
* This function Search for a item and show if it is available or not
*
* @param names[][50] 2D character Array
* @param prices[] Price Array
* @param cnt counter
*/
void searchitems(char names[][50], float prices[], int cnt)
{
    // Declaring variable to store searching item name
    char target[50];
    int location = -1;
    // Getting item name from user
    printf("Enter item name to search: ");
    scanf("%s", &target);

    // Initializing flag
    int flag = 0;
    // Checking for item
    for(int i = 0; i < cnt; i++)
    {
        if(!strcmp(target,names[i])) flag = 1;
        location = i;
    }

    // If item is available item found
    if(flag)
    {
        printf("Item found!\n");
        printf("Name: %s\n", target);
        printf("Price: %.2f\n", prices[location]);
    }
    else
        printf("Item not found!\n");
}

/**
* @brief Add to cart
*
* This function adds item to cart
*
* @param demand[] Integer array demand
*/
void addtocart(int demand[])
{
    // Initializing variables to store item number and quantity
    int item_no, item_quantity;
    // Getting number and quantity from user
    printf("=== Add to cart ===\n");
    printf("Enter item no: ");
    scanf("%d", &item_no);
    printf("Enter item quantity: ");
    scanf("%d", & item_quantity);

    // adding item to cart
    demand[item_no - 1] = demand[item_no - 1] + item_quantity;
}

/**
* @brief Calculate Bill
*
* This function calulate the bill of total items in cart
*
* @param names[][50] 2D character Array
* @param prices[] Price Array
* @param demand[] Integer Array Demand
* @param cnt counter
*/
void calculatebill(char names[][50], float prices[], int demand[], int cnt)
{
    // Initializing variable to store sum
    float sum = 0;
    printf("\nName  ----------- Price --------- Quantity\n");
    // Calculating the total bill also printing items in cart
    for(int i = 0; i < cnt; i++)
    {
        // If at least one item is in cart we print it and also add to sum
        // according to quantity
        if(demand[i] != 0)
        {
            sum += prices[i] * demand[i];
            printf("%s --- Rs. %.2f --- %d\n", names[i], prices[i], demand[i]);
        }
    }
    // Printing total sum
    printf("\nTotal Shopping = %.2f\n", sum);
}


int main()
{
    // Initializing a 2D character array to store item names
    char names[100][50];
    // Storing price of each item
    float prices[100];
    // This cnt counter stores count of items available in shop
    int cnt = 0;

    // This array keeps track of items in cart
    int demand[100] = {0};
    while(1)
    {
        // Displaying Shop Menu
        ShopMenu();
        // Declaring choice variable
        int choice;
        // Prompting user to enter choice
        printf("Enter your choice: ");
        scanf("%d", &choice);

        // Performing operations according to choice
        switch(choice)
        {
            case 1:
                // Calling additems function
                additems(names, prices, cnt);
                // Item is added to cart so incrementing counter cnt
                cnt++;
                break;
            case 2:
                // Calling displayitems function for displaying items
                displayitems(names, prices, cnt);
                break;
            case 3:
                // Calling searchitems function for searching items
                searchitems(names, prices , cnt);
                break;
            case 4:
                // Calling addtocart function for adding items to cart
                addtocart(demand);
                break;
            case 5:
                // Calling calculatebill function for printing final bill of items
                // in cart
                calculatebill(names, prices, demand, cnt);
                break;
            case 6:
                // Terminating the function
                printf("Thank YOU for shopping!\n");
                return 0;
                break;
            default:
                // User Entered a Invalid choice
                printf("Invalid Choice\n");
                break;
        }
    }
return 0;
}