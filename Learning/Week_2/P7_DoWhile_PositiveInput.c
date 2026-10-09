/**
 * @brief Do-while loop
 *
 * This program continously ask user to input a positive number
 * if user enter negative number the program terminates
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>

int main()
{
    int num;
    //This do-while loop will repeatedly ask the user to input a positive number
    //If user enters a negative number this loop terminates
    do
    {
        printf("Enter a positive number: ");
        scanf("%d", &num);      //Takes inputs from user
    }
    while(num >= 0);        //Check if num is positive, if negative loop ends
    printf("Sorry! You entered a negative number. Exiting the program.");
return 0;
}
