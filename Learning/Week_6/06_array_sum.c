/**
 * @brief Array Sum (Passing Array to Function)
 * @author Farhan Kaptan
 * UID 2026300107 | Batch A4
 */
#include <stdio.h>

int arraySum(int arr[], int n)
{
    int sum = 0;

    for (int i = 0; i < n; i++)
        sum += arr[i];

    return sum;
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

    printf("Sum of array elements = %d\n", arraySum(arr, len));

    return 0;
}
