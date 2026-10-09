/**
 * @brief Printing Natural Numbers
 *
 * This program takes input n from user and then print all natural numbers
 * from 1 to n
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */

#include <stdio.h>

int main()
{
    int n;
    printf("Enter a number (n) to print natural numbers from 1 to n: ");
    scanf("%d", &n);    // Taking an input number from user and storing it in n

    int i = 1;
    while(i <= n)       // Loops i = 1 -> n
    {
        printf("%d\n", i);
        i++;            // Incrementing i by 1
    }

    printf("Program ended with exit code: 0\n");
    return 0;
}
