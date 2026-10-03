#include <stdio.h>

int main()
{
    int P, R, T;
    printf("Enter Principal, Rate and Time: ");
    scanf("%d %d %d", &P, &R, &T);

    float SI = (float)(P * R * T) / 100;
    printf("Simple Interest = %.2f\n", SI);

    return 0;
}