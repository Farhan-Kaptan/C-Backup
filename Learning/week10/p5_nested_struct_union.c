/**
 * @brief Nested Structure and Union
 *
 * Creating a structure Employee that contains id, name and a union
 * Salary (either int monthly or float hourly). Demonstrating assigning
 * different salary types with hard coded values.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 12-04-2026
 */
#include <stdio.h>

// Defining union Salary, only one of the two is stored at a time
union Salary{
    int monthly;
    float hourly;
};

// Defining structure Employee with the union nested inside it
struct Employee{
    int id;
    char name[50];
    union Salary sal;
};

int main()
{
    // Hard coding id and name
    struct Employee e = {1, "Arun"};

    // Assigning monthly salary and displaying it
    e.sal.monthly = 30000;
    printf("Employee: %s, ID: %d, Monthly Salary: %d\n", e.name, e.id, e.sal.monthly);

    // Assigning hourly salary (overwrites monthly) and displaying it
    e.sal.hourly = 150.75;
    printf("Hourly Salary: %.2f\n", e.sal.hourly);
return 0;
}
