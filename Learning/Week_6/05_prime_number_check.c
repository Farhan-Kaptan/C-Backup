/**
 * @brief Prime Number Check (Function with Boolean Return)
 * @author Farhan Kaptan
 * UID 2026300107 | Batch A4
 */
#include <stdio.h>

int isPrime(int n)
{
    if (n <= 1)
        return 0;

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int main(void)
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (isPrime(num))
        printf("%d is Prime.\n", num);
    else
        printf("%d is Not Prime.\n", num);

    return 0;
}
