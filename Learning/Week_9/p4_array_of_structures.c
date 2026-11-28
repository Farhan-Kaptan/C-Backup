/**
 * @brief  Array of Structures
 *
 * Creating a structure Product with members id, name, and price.
 * This program stores details of 5 products in an array of
 * structures and display the product with the highest price.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 11-27-2026
 */
#include <stdio.h>

// Creating a Structure Product with members id, name, and price
struct Product{
    int id;
    char name[50];
    float price;
};
int main()
{
    // Making a product structure array of size 5
    struct Product p[5];
    for(int i = 0; i < 5; i++)
    {
        // Storing Product details
        printf("Enter Product ID, Name, Price: ");
        scanf("%d", &p[i].id);
        scanf("%s", &p[i].name);
        scanf("%f", &p[i].price);
    }

    // Storing index 0 as minimum index
    int index = 0;
    float hi_price = p[0].price;

    // Getting minimum price
    for(int i = 1; i < 5; i++)
    {
        if(p[i].price > hi_price) index = i;
    }

    // Printing product details with highest price
    printf("Product with Highest Price:\n");
    printf("ID: %d, Name: %s, Price: %.2f",
           p[index].id, p[index].name, p[index].price);
return 0;
}
