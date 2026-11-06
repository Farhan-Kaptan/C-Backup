/**
 * @brief Reverse an Array (Call by Reference using Pointers)
 * @author Farhan Kaptan
 * UID 2026300107 | Batch A4
 */
#include <stdio.h>

void reverseArray(int arr[], int n)
{
    int *left = arr;
    int *right = arr + n - 1;

    while (left < right)
    {
        int temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }
}

int main(void)
{
    int len;

    printf("Enter size of array: ");
    scanf("%d", &len);

    if (len <= 0)
    {
        printf("Array size must be positive.\n");
        return 1;
    }

    int arr[len];

    printf("Enter %d elements: ", len);
    for (int i = 0; i < len; i++)
        scanf("%d", &arr[i]);

    reverseArray(arr, len);

    printf("Reversed Array: ");
    for (int i = 0; i < len; i++)
        printf("%d ", arr[i]);

    printf("\n");
    return 0;
}
