#include <stdio.h>

int main()
{
    int a = 5;
    printf("Initial Value: %d\n", a);

    // Prefix and Postfix Increment
    printf("Postfix Increment (a++): %d\n", a++);
    printf("Value after postfix: %d\n", a);
    printf("Prefix Increment (++a): %d\n", ++a);

    // Prefix and Postfix Decrement
    printf("Postfix Decrement (a--): %d\n", a--);
    printf("Value after postfix: %d\n", a);
    printf("Prefix Decrement (--a): %d\n", --a);

    return 0;
}