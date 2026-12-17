/**
 * @brief Basic Union Declaration and Initialization
 *
 * Writing a C program to declare a union Data with members int i, float f, and char ch. Assigning
 * values one by one and displaying them.
 * Observing how the last assignment overwrites the previous ones.
 * The last assignment appears to be wrong(garbage) but it actually has a value 'A' hidden in
 * it.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 12-4-2026
 */
#include <stdio.h>

// Creating a union Data with some members
union Data{
    int i;
    float f;
    char ch;
};
int main()
{
    // Creating a union variable
    union Data d;

    // Assigning value one by one and printing them
    d.i = 10;
    printf("num = %d\n", d.i);

    d.f = 3.14;
    printf("decimal = %.2f\n", d.f);

    d.ch = 'A';
    printf("letter = %c\n", d.ch);

    // After the last assignment only the first byte was overwritten so
    // checking that
    printf("\nAfter the last assignment:\n");
    printf("num   = %d", d.i);
    printf("\nnum in hex = %X", d.i);
return 0;
}
