/**
 * @brief Array of Union Variables
 *
 * Declaring a union Test with members int x and char y. Creating an
 * array of 5 union variables, displaying them, then storing 'A' in
 * y of the 3rd element and displaying them again.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 12-04-2026
 */
#include <stdio.h>

// Defining union Test
union Test{
    int x;
    char y;
};

int main()
{
    // Array of 5 union variables initialized with 10 to 50
    union Test arr[5] = {{10}, {20}, {30}, {40}, {50}};

    // Displaying all values using a loop
    printf("Before:\n");
    for(int i = 0; i < 5; i++)
    {
        printf("arr[%d].x = %d\n", i, arr[i].x);
    }

    // Storing 'A' in y of the 3rd element (index 2)
    arr[2].y = 'A';

    // Displaying all values again
    printf("\nAfter arr[2].y = 'A':\n");
    for(int i = 0; i < 5; i++)
    {
        printf("arr[%d].x = %d\n", i, arr[i].x);
    }
return 0;
}
