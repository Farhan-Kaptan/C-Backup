/**
 * @brief  Two customer purchase requests
 *
 * A stationery shop sells five products. This program will get stock and handle two
 * customers purchase requests
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 11-18-2026
 */
#include <stdio.h>

/**
 * @brief Can Sell
 *
 * This function checks whether quantity is available and valid
 *
 * @param available first integer
 * @param quantity Second integer
 * @return 0 or 1
 */
int canSell(int available, int quantity)
{
    if(quantity <= 0 || quantity > available)
    {
        return 0;
    }
    return 1;
}

/**
 * @brief Calculate Bill
 *
 * This function will calculate bill
 *
 * @param unitPrice first integer
 * @param quantity Second integer
 * @return unitPrice * quantity;
 */
int calculateBill(int unitPrice, int quantity)
{
    return unitPrice * quantity;
}

/**
 * @brief Update Stock
 *
 * This function will update the stock according to quantity
 *
 * @param available pointer to stock[id]
 * @param quantity Second integer
 */
void updateStock(int *available, int quantity)
{
    *available -= quantity;
}

/**
 * @brief Display Stock
 *
 * This function will display the new stock
 *
 * @param stock[] First Array
 * @param size Length of array
 */
void displayStock(const int stock[], int size)
{
    printf("\n\nFinal Stock\n");
    printf("Product ID   Quantity\n");
    // Looping for every products
    for(int i = 0; i < size; i++)
    {
        printf("%d            %d\n", i + 1, stock[i]);
    }
}

int main()
{
    // Initializing a array to store stock
    int stock[5];
    // Setting each units default price
    int unit_price[5] = {10, 5, 40, 8, 15};
    // Getting current stock from user
    printf("Enter opening stock for products 1 to 5 (0 to 500 each): ");
    for(int i = 0; i < 5; i++)
    {
        scanf("%d", &stock[i]);
    }

    // Initializing counter for purchases
    int cnt = 1;
    // This loop is for purchase 1 and purchase 2
    while(cnt != 3)
    {
        // Declaring variables
        int id, quantity;
        printf("\nPurchase %d\n", cnt);
        // Getting Product ID and quantity from user
        printf("Enter product ID and quantity:");
        scanf("%d %d", &id, &quantity);

        // Checking if id is valid or not
        if(1 <= id && id <= 5)
        {
            // Checking is quantity is available and valid
            if(canSell(stock[id - 1], quantity))
            {
                // Displaying billing amount by calling the calculateBill function
                printf("Bill amount: Rs. %d\n", calculateBill(unit_price[id - 1], quantity));
                // Updating the stock by updateStock function
                updateStock(&stock[id - 1], quantity);
                // Printing remaining stock
                printf("Remaining stock for product %d: %d\n", id, stock[id -1]);
            }
            else
            {
                printf("Sale rejected");
            }
        }
        else
        {
            printf("Invalid product ID");
        }
        // Adding 1 to counter
        cnt++;
    }
    // Displaying entire remaining stock for all products
    displayStock(stock, 5);
    return 0;
}