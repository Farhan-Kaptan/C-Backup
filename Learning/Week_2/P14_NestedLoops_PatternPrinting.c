/**
 * @brief  Nested Loops - Pattern Printing
 *
 * Using nested loop for printing a pattern
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>

int main()
{
    int number_of_row;
    printf("Enter Number of rows: ");
    scanf("%d", &number_of_row);  // Inputing Number of row
    for(int i = 0; i < number_of_row; i++) // This loop is for generating rows
    {
        for(int j = 0; j <= i; j++) // This loop is for generating coloums
        {
            printf("* ");
        }
        printf("\n");
    }
return 0;
}
