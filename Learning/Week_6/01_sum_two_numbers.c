/**
 * @brief Sum of Two Numbers (Function Basics)
 * @author Farhan Kaptan
 * UID 2026300107 | Batch A4
 */
#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int main(void)
{
    int num1, num2;

    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("Sum = %d\n", add(num1, num2));

    return 0;
}
