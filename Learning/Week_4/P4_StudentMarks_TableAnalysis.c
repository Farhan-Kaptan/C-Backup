/**
 * @brief Student Marks Table and Row/Column Analysis
 *
 * This program generate a table for students and their marks
 * prints total marks, also gives average marks of students in a subject
 * also gives highest and lowest marks overall, also at last traces
 * student index and subject index and gives marks
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 24-10-2026
 */
#include <stdio.h>

int main()
{
    // -------------------- Getting Number of Students and Subjects ----------------
    int num_of_students, num_of_subjects;
    printf("Enter number of students (max 10): ");
    scanf("%d", &num_of_students);
    printf("Enter number of subjects (max 5): ");
    scanf("%d", &num_of_subjects);

    // -------------------- Initializing a 2D Matrix -------------------------------
    int marks_of_students[num_of_students][num_of_subjects];

    // -------------------- Storing Marks of Each Students -------------------------
    // This loop is for student
    for(int i = 0; i < num_of_students; i++)
    {
        printf("\nEnter marks for Student %d:\n", i + 1);
        // This loop is for students marks
        for(int j = 0; j < num_of_subjects; j++)
        {
            printf("Subject %d: ", j + 1);
            scanf("%d", &marks_of_students[i][j]);
        }
    }

    // -------------------- Displaying the marks of students in tabular form -------
    // Also calculating the sum and printing it
    printf("\nStudent Marks Table: \n\n");
    printf("Student ");
    for(int i = 0; i < num_of_subjects; i++)
    {
        printf("Sub%d    ", i + 1);
    }
    printf("Total\n");
    // This loop is for student
    for(int i = 0; i < num_of_students; i++)
    {
        int sum = 0;
        printf("%d       ", i + 1);
        // This loop is for student's marks
        for(int j = 0; j < num_of_subjects; j++)
        {
            printf("%d      ", marks_of_students[i][j]);
            sum += marks_of_students[i][j];
        }
        printf("%d\n", sum);
    }

    // ----------------------------- Calculating Average Marks -----------------------------
    printf("\nAverage marks in each subject:\n");
    // This loops for each Subject
    for(int i = 0; i < num_of_subjects; i++)
    {
        int sum = 0;
        // This loop calculate the total marks of all students in that subject
        for(int j = 0; j < num_of_students; j++)
        {
            sum += marks_of_students[j][i];
        }
        // Calculating Average
        float avg = (float)sum / num_of_students;
        // Printing Average Marks in that subject
        printf("Subject %d: %.2f\n", i + 1, avg);
    }

    // ------------------------ Finding Highest and Lowest Marks ------------------------
    // Initializing variables to store highest and lowest marks
    int highest = -1, lowest = 101;
    // Looping
    for(int i = 0; i < num_of_students; i++)
    {
        for(int j = 0; j < num_of_subjects; j++)
        {
            lowest = (marks_of_students[i][j] < lowest) ? marks_of_students[i][j] : lowest;
            highest = (marks_of_students[i][j] > highest) ? marks_of_students[i][j] : highest;
        }
    }
    // Displaying highest and lowest marks
    printf("\nHighest mark = %d\n", highest);
    printf("Lowest marks = %d\n", lowest);

    // -------------------- Displaying a particular marks ---------------------------
    // Initializing variable row and column
    int row, column;
    // Inputing values for row and column
    printf("\nEnter student index (0 to %d): ", num_of_students - 1);
    scanf("%d", &row);
    printf("Enter subject index (0 to %d): ", num_of_subjects - 1);
    scanf("%d", &column);
    // Displaying value at that particular row and column in 2D Array
    printf("Mark at Marks[%d][%d] = %d", row, column, marks_of_students[row][column]);
return 0;
}
