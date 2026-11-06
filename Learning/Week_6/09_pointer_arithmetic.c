/**
 * @brief Pointer Arithmetic with Function
 * @author Farhan Kaptan
 * UID 2026300107 | Batch A4
 */
#include <stdio.h>

void printArray(int *p, int n)
{
    for (int i = 0; i < n; i++)
        printf("%d ", *(p++));

    printf("\n");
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

    printArray(arr, len);

    return 0;
}
