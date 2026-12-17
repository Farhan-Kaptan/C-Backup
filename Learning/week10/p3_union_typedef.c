/**
 * @brief  Union with Typedef
 *
 * Using typedef with a union Result containing int marks and char grade.
 * Demonstrating initialization and display
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 12-4-2026
 */
#include <stdio.h>

// Creating Union Result with typedef
typedef union{
    int marks;
    char grade;
}Result;

int main()
{
    // Since union was declared with typedef we don't need to use union
    // keyword in declaring union Result variable. Also initializing it
    // the value will go in first variable
    Result r = {85};
    printf("Marks: %d\n", r.marks);

    // Assigning grade, this overwrites marks as they share memory
    r.grade = 'A';
    printf("Grade: %c", r.grade);
return 0;
}
