/**
 * @brief Break Statement
 *
 * Using break statement to terminate loop
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>


int main()
{
    int num;
    while(true)  // Infinite while loop
    {
        printf("Enter an integer (enter -1 to stop): ");
        scanf("%d", &num); //Taking input from user
        if(num == -1)
        {
            break;  //if num = -1 breaks the loop
        }
    }
    printf("You Entered -1. Exiting the program.");
return 0;
}
