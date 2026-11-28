/**
 * @brief  Structure within Structure
 *
 * Writing a program to define a structure Date (day, month, year)
 * and another structure Employee that contains emp_id, emp_name,
 * and a joining_date of type Date. Accepting and displaying employee details.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 11-27-2026
 */
#include <stdio.h>

// Defining structure Date
struct Date{
    int day, month, year;
};
// Defining structure Employee
struct Employee{
    int emp_id;
    char emp_name[50];
    // Nesting Date Structure
    struct Date joining_date;
};

int main()
{
    // Creating a variable of structure Employee
    struct Employee e;

    // Getting employee details from user and storing in variables declared
    // in structures
    printf("Enter Employee ID, Name, Joining Date (dd mm yyyy): ");
    scanf("%d", &e.emp_id);
    scanf("%s", &e.emp_name);
    scanf("%d", &e.joining_date.day);
    scanf("%d", &e.joining_date.month);
    scanf("%d", &e.joining_date.year);

    // Printing Employee details
    printf("Employee ID: %d\n", e.emp_id);
    printf("Name: %s\n", e.emp_name);
    printf("Joining Date: %d-%d-%d\n", e.joining_date.day
           , e.joining_date.month, e.joining_date.year);
return 0;
}
