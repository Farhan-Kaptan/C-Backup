/**
 * @brief Greatest of 3 numbers
 *
 * This program finds the greatest among 3 numbers
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>

int main()
{
    int num1, num2, num3;

    printf("Enter 3 Numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3); // Taking 3 inputs from user

    if(num1 > num2 ) // If num1 is greater than num2, this block executes
    {
        if (num1 >= num3) // num1 is greatest
        {
            printf("%d is largest...", num1);
        }
        else  // num3 is greatest
        {
            printf("%d is largest...", num3);
        }
    }
    else // If num1 is not the greatest, it must be either num2 or num3
    {
        if(num2 > num3) // If num2 is greater than num3, it is the greatest
        {
            printf("%d is largest number in %d, %d and %d", num2, num1, num2, num3);
        }
        else // This block gets executed when num3 is the greatest
        {
            printf("%d is largest number in %d, %d and %d", num3, num1, num2, num3);
        }
    }

    return 0;
}
