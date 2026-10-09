/**
 * @brief Prime Number
 *
 * This program takes input from user
 * and prints inputted number is prime or not
 *
 * @author Farban Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>


int main()
{
    int num;
    printf("Enter a number to check if it is prime or not: ");
    scanf("%d", &num); //Taking input number from user
    bool flag = 0;   // Initializing flag to false

    // Since numbers less than equal to 1 cannot be prime
    if(num <= 1) flag = 1;

    // We just need to check that num is divisible by any number
    // from 2 -> square root of num because if num is not prime
    // than it will always have factor/s from 2 ->sq. root of num
    for(int i = 2;i * i <= num; i++)
    {
        if(num % i == 0)
        {
            flag = 1;  //If num is divisible, flag sets to true
            break;
        }
    }
    //If flag is true i.e. num is not prime
    if(flag)
    {
        printf("%d is not a Prime number!", num);
    }
    else
    {
        printf("%d is a Prime number!", num);
    }
return 0;
}
