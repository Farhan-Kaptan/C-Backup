/**
 * @brief Operations on Structures
 *
 * Writing a C program to define a structure Complex
 * with members real and imag. Input two complex numbers
 * and perform addition and subtraction using functions.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 11-27-2026
 */
#include <stdio.h>

// Defining structure complex and declaring struc variables
struct Complex{
    float real;
    float imag;
};

/**
 * @brief Add two complex numbers
 *
 * This function takes 2 complex numbers from user using
 * 4 variables and prints its addition
 *
 * @param real1  floating Real part of first complex number
 * @param imag1  floating Imaginary part of first complex number
 * @param real2  floating Real part of second complex number
 * @param imag2  floating Imaginary part of second complex number
 */
void Sum(float real1, float imag1, float real2, float imag2)
{
    printf("Sum = %.2f + %.2fi\n", real1 + real2, imag1 + imag2);
}

/**
 * @brief Subtract two complex numbers
 *
 * This function takes 2 complex numbers from user using
 * 4 variables and prints its subtraction
 *
 * @param real1  floating Real part of first complex number
 * @param imag1  floating Imaginary part of first complex number
 * @param real2  floating Real part of second complex number
 * @param imag2  floating Imaginary part of second complex number
 */
void Difference(float real1, float imag1, float real2, float imag2)
{
    printf("Difference = %.2f + %.2fi\n", real1 - real2, imag1 - imag2);
}

int main()
{
    // Creating two structure variables c1 and c2
    struct Complex c1;
    struct Complex c2;

    // Getting values from user of the two complex numbers
    printf("Enter first complex number (real imag):");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter second complex number (real imag):");
    scanf("%f %f", &c2.real, &c2.imag);

    // Printing Sum of two complex numbers
    Sum(c1.real, c1.imag, c2.real, c2.imag);
    // Printing Difference of two complex numbers
    Difference(c1.real, c1.imag, c2.real, c2.imag);
return 0;
}
