/**
 * @brief User Input, Linear Search, Minimum and Maximum
 *
 * Taking input from user and storing in array and performing some operations
 * in that array
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 23-10-2026
 */
#include <stdio.h>
#include <limits.h>

int main()
{
    int n;
    // Taking size of array from user
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];
    // Asking user to enter the elements
    printf("Enter %d elements:\n", n);
    // Taking elements from user
    for(int i = 0; i < n; i++)
    {
        scanf(" %d", &arr[i]);
    }

    // Initializing mini and maxi
    int mini = INT_MAX, maxi = INT_MIN;

    printf("\nArray elements: ");
    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
        mini = (arr[i] < mini) ? arr[i] : mini;
        maxi = (arr[i] > maxi) ? arr[i] : maxi;
    }
    printf("\nMinimum element = %d", mini);
    printf("\nMaximum element = %d", maxi);

    int s_ele;
    // Asking user to enter elements they want to search
    printf("\n\nEnter element to search: ");
    scanf(" %d", &s_ele);

    for(int i = 0; i < n; i++)
    {
        // Searching for element
        if(arr[i] == s_ele)
        {
            printf("Element %d found at index %d.", s_ele, i);
            return 0;
        }
    }
    // If element not found printing element not found
    printf("Element not found in array.");
return 0;
}
