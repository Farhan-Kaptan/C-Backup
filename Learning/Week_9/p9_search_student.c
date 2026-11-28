/**
 * @brief Array of Structures with Search
 *
 * Writing a structure Student with members roll_no, name, and marks.
 * Storing details of 10 students. Writing a function to search for a student
 * by roll number and displaying the result
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 11-28-2026
 */
#include <stdio.h>

// Defining Structure student
struct Student{
    int roll_no;
    char name[50];
    float marks;
};

/**
 * @brief Search and displaying a Students
 *
 * This function search for a student by roll no and also display his roll no,
 * marks and name
 *
 * @param s[10]  Array of Structure Student of size 10
 * @param r_no Searching roll no
 */
void Searching_student(struct Student s[10], int r_no)
{
    // Initializing flag to 0
    int flag = 0;

    // Searching for roll no
    for(int i = 0; i < 10; i++)
    {
        // Roll no found
        if(s[i].roll_no == r_no)
        {
            // Setting flag to 1
            flag = 1;
            // Printing the roll no, name, marks
            printf("\nFound: Roll: %d, Name: %s, Marks: %.2f",
                   s[i].roll_no, s[i].name, s[i].marks);
        }
    }
    // if flag = 0 then printing roll no not found
    if(flag == 0) printf("\nRoll no not found");
}

int main()
{
    // Creating Structure Student array
    struct Student s[10];
    // Getting roll no, name and marks of 10 students from user
    for(int i = 0; i < 10; i++)
    {
        printf("Enter Roll No, Name, Marks: ");
        scanf("%d %s %f", &s[i].roll_no, s[i].name, &s[i].marks);
    }

    // Getting roll no from user to search
    int r_no;
    printf("Enter Roll No to search: ");
    scanf("%d", &r_no);
    // Calling Searching_students function to search for a roll no
    Searching_student(s, r_no);
return 0;
}
