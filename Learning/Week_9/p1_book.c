/**
 * @brief Structure Declaration and Initialization
 *
 * Declaring a structure Book  with members title, author and price
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 11-27-2026
 */
#include <stdio.h>

// Defining structure Book
struct Book{
    // Declaring book components
    char title[100];
    char author[100];
    float price;
};
int main()
{
    // Declaring a variable of structure Book and initializing the values
    struct Book b = {"C Programming", "Dennis Ritchie", 299.50};
    // Printing the structure Book b variables
    printf("Book Title: %s\n", b.title);
    printf("Author: %s\n", b.author);
    printf("Price: %.2f\n", b.price);
return 0;
}
