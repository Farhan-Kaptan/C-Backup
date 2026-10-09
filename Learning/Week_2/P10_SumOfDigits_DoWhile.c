/**
 * @brief Sum of digits
 *
 * This program calculates sum of digits of inputted number
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>

int main()
{
    int num;
    printf("Enter an integer to find the sum of its digits: ");
    scanf("%d", &num);   // Taking input from user and storing in variable num

    // If the inputted number is negative we multiply it by -1 to make it positive
    if(num < 0) num = num * -1;
    int sum = 0;  // Initializing sum to 0
    do
    {
        sum = sum + (num % 10); // Adding each digit to sum
        num = num / 10;  //Dividing num by 10
    }
    while(num > 0); // If num becomes <= 0  loop is terminated
    printf("Sum of digits: %d", sum);// Displaying sum of digits
    return 0;
}
