/**
 * @brief Maximum of Three Numbers (Function Prototype)
 * @author Farhan Kaptan
 * UID 2026300107 | Batch A4
 */
#include <stdio.h>

int max(int, int, int);

int main(void)
{
    int num1, num2, num3;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    printf("Maximum = %d\n", max(num1, num2, num3));

    return 0;
}

int max(int a, int b, int c)
{
    if (a >= b && a >= c)
        return a;
    else if (b >= a && b >= c)
        return b;
    else
        return c;
}
