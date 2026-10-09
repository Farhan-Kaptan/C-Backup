/**
 * @brief Factorial
 *
 * This program accepts a number from user and prints its factorial
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>

int main()
{
    int num;
    printf("Enter a number to calculate its factorial: ");
    scanf("%d", &num);  // Taking input number from user and storing it in num

    int fact = 1, i = 2; // Initializing fact to 1
    while(i <= num)      // Loops till i <= num
    {
        fact = fact * i;
        i++;  //Incrementing i by 1
    }
    printf("Factorial of %d = (%d!) = %d", num, num, fact);
    return 0;
}
