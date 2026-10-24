/**
 * @brief Basic Arrays Use
 *
 * Demonstrating 1-D Array Initialization, Traversal and Sum
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 23-10-2026
 */
#include <stdio.h>

int main()
{
    // Initializing Array 1 by single line initialization
    int arr1[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

    // Partially Initializing first 3 elements of Array 2
    int arr2[5] = {5, 10, 15};
    // Individual element assignment on remaining 2 elements
    arr2[3] = 20, arr2[4] = 25;

    printf("First Array:\n");
    // Displaying all elements of the first array using individual element access
    // through indexing.
    printf("%d %d %d %d %d %d %d %d %d %d\n",
           arr1[0],arr1[1],arr1[2],arr1[3],arr1[4],arr1[5],arr1[6],arr1[7],arr1[8],arr1[9]);

    // Initializing a sum variable to store sum of Array 2
    int sum = 0;
    // Displaying all elements of the second array using array traversal and displaying
    // the sum of its elements.
    printf("\nSecond Array:\n");
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", arr2[i]);
        sum += arr2[i];
    }
    printf("\nSum = %d", sum);

return 0;
}
