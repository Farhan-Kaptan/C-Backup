/**
 * @brief For loop
 *
 * This program prints multiplication table for input number entered by user
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>

int main()
{
    int num;
    printf("Enter a number to display its multiplication table: ");
    scanf("%d", &num);  //Taking input from user whose table program should print
    for(int i = 1; i <= 10; i++) //looping for 1 -> 10
    {
        printf("%d * %d = %d\n", num, i, num * i);    //Prints example 12 * 1 = 12
    }
return 0;
}
