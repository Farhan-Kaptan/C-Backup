/**
 * @brief Finding Even and Odd
 *
 * This function takes an integer as input and prints it is even or odd.
 *
 * @author Farhan Kaptan
 * @UID 2026300107
 * @date 3-10-2026
 */

#include <stdio.h>

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);                  // Taking input and storing in num
    if (num % 2 == 0)
    {
        // If num is even this blocks gets executed
        printf("%d is even number", num);
    }
    else
    {
        // If num is odd this blocks gets executed
        printf("%d is odd number", num);
    }
return 0;
}
