/**
 * @brief Printing Grades
 *
 * This program takes mark as input and prints grades
 *
 * @author Farhan Kaptan
 * @UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>

int main()
{
    int marks;
    printf("Enter yours Marks in PSIPL: ");
    scanf("%d", &marks);    //Taking input from user and storing it in variable marks
    if(marks >= 75)  //If marks >= 75 "prints Distinction"
    {
        printf("Distinction");
    }
    else if(marks >= 60)  //If marks >= 60 prints "First Class"
    {
        printf("First Class");
    }
    else if(marks >= 50)  //If marks >= 50 prints "Second Class"
    {
        printf("Second Class");
    }
    else if(marks >= 40)  //If marks >= 40 prints "Pass"
    {
        printf("Pass");
    }
    else  //If marks < 40 prints "Fail"
    {
        printf("Fail");
    }
return 0;
}
