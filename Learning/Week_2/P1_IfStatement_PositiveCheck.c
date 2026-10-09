/**
 * @brief Positive or Negative
 *
 * This function takes an integer as input and prints it is positive or negative.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 3-10-2026
 */

#include <stdio.h>

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);                          // Taking input

    // The following if statement gets executed when input(num) is >= 0 i.e. positive
    // There is a return statement in if since we have to use only if statement
    if (num >= 0)
    {
        printf("%d is positive number", num);
        return 0;                               // This will terminate the main function
                                                // if input is positive

    }
    printf("%d is negative number", num);       // This statements gets executed when
                                                //input is negative
return 0;
}
