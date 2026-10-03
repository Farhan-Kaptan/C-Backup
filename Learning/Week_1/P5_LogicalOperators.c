#include <stdio.h>

int main()
{
    int marks_1, marks_2, marks_3;
    printf("Enter Marks of 3 subjects:");
    scanf("%d %d %d", &marks_1, &marks_2, &marks_3);
    (marks_1 >= 40 && marks_2 >= 40 && marks_3 >= 40) ? printf("Passed") : printf("Failed");

    return 0;
}