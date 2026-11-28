/**
 * @brief Passing Structure to Function
 *
 * Writing a program where a structure Rectangle has members
 * length and breadth. Passing a structure
 * variable to a function to calculate and return the area.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 11-27-2026
 */
#include <stdio.h>

// Defining the structure Rectangle and its variables inside it
struct Rectangle{
    float length, breadth;
};

/**
 * @brief Area calculator
 *
 * This function calculates area of rectangle and returns it. This
 * program takes structure as parameter
 *
 * @param r  struct Rectangle
 * @return Product of r.length and r.breath
 */
float calculator_Area(struct Rectangle r)
{
    return r.length * r.breadth;
}

int main()
{
    // Creating a structure variable
    struct Rectangle r;
    // Getting length and breath of rectangle from user
    printf("Enter length and breath: ");
    scanf("%f %f", &r.length, &r.breadth);

    // Printing the area rectangle by calling calculator_Area function
    // and passing struc Rectangle r as actual argument
    printf("Area = %.2f", calculator_Area(r));
return 0;
}
