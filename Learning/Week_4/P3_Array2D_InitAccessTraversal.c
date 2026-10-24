/**
 * @brief 2D Array
 *
 * Demonstrating 2-D Array Initialization, Accessing
 * Elements and Traversal
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 24-10-2026
 */
#include <stdio.h>

int main()
{
    // Initializing first Matrix using compile-time initialization
    int matrix1[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    // Initializing second Matrix using individual element assignments
    int matrix2[2][3];
    matrix2[0][0] = 10, matrix2[0][1] = 20, matrix2[0][2] = 30;
    matrix2[1][0] = 40, matrix2[1][1] = 50, matrix2[1][2] = 60;

    // Displaying first matrix using individual element access
    // through row and column indices
    printf("First Matrix (3x3):\n");
    printf("%d %d %d\n", matrix1[0][0], matrix1[0][1], matrix1[0][2]);
    printf("%d %d %d\n", matrix1[1][0], matrix1[1][1], matrix1[1][2]);
    printf("%d %d %d\n", matrix1[2][0], matrix1[2][1], matrix1[2][2]);

    // Displaying all elements of second matrix using nested loops
    printf("\nSecond Matrix (2x3):\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d\t", matrix2[i][j]);
        }
        printf("\n");
    }

    // Initializing row and column variable and prompting user to
    // get which element they want to see in matrix 1
    int row, column;
    printf("\nEnter row index (0-2): ");
    scanf("%d", &row);
    printf("Enter column index (0-2): ");
    scanf("%d", &column);
    printf("Element at a[%d][%d]: = %d", row, column, matrix1[row][column]);

    // Initializing sum1 and sum2 to 0 to store to sum of matrix1 and matrix2
    // respectively
    int sum1 = 0, sum2 = 0;
    // Using nested loop to get sum of all integers in matrix1
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            sum1 += matrix1[i][j];

        }
    }
    // Using nested loop to get sum of all integers in matrix2
    for(int i = 0; i < 2; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            sum2 += matrix2[i][j];
        }
    }
    // Printing sum1 and sum2
    printf("\n\nSum of first matrix = %d\n", sum1);
    printf("Sum of second matrix = %d", sum2);

return 0;
}
