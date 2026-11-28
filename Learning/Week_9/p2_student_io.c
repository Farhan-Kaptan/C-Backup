/**
 * @brief Structure Input and Output
 *
 * Creating a structure Student with members roll_no, name, and marks.
 * Writing a C program to input
 * details of a student from the user and print them.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 11-27-2026
 */
#include <stdio.h>

// Defining a structure Student and declaring variables inside it
struct Student{
    int roll_no;
    char name[50];
    float marks;
};
int main()
{
    // Creating structure variable
    struct Student s;
    // Getting input from user
    printf("Enter Roll No, Name and Marks: ");
    scanf("%d", &s.roll_no);
    scanf("%s", &s.name);
    scanf("%f", &s.marks);
    // Printing students roll no, name, marks
    printf("Roll No: %d\n", s.roll_no);
    printf("Name: %s\n", s.name);
    printf("Marks: %.2f\n", s.marks);
return 0;
}
