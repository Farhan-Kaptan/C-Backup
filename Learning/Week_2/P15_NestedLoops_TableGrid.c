/**
 * @brief  Nested Loops - Multiplication Table Grid
 *
 * Printing all tables from 1 to 10
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>

int main()
{
    int temp;
    for(int i = 1;i <= 10; i++) // This loop work for rows
    {
        for(int j = 1;j <= 10;j++) // This loop work for columns
        {
            temp = i * j;
            //Storing i * j in temporary variable temp
            // if temp >= 10 we will just give 2 space
            if(temp >= 10)
            {
                printf("%d  ", temp);
            }
            else // if temp < 10 we give 3 space
            {
                printf("%d   ", temp);
            }
            //This if-else was used to make output look good
        }
        printf("\n"); // Moving to next line
    }
return 0;
}
