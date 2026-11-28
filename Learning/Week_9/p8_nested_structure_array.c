/**
 * @brief Nested Structure with Array
 *
 * Defining a structure Address with members city, state, and pincode.
 * Creating another structure Student that contains roll number, name,
 * and Address. Inputing and displaying details of 3 students
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 11-28-2026
 */
#include <stdio.h>

// Defining a Structure Address
struct Address{
    char city[50], state[50];
    int pincode;
};

// Defining a structure Student
// Inside it Student structure is also declared so its nested
struct Student{
    int roll_no;
    char name[50];
    struct Address a;
};

int main()
{
    // Declaring a structure Student Array of size 3
    struct Student s[3];

    // Getting Students details from user
    for(int i = 0; i < 3; i++)
    {
        printf("Enter Roll No, Name, City, State, Pincode: ");
        scanf("%d %s %s %s %d", &s[i].roll_no, s[i].name
              , &s[i].a.city, &s[i].a.state, &s[i].a.pincode);
    }

    // Printing 3 students details
    for(int i = 0; i < 3; i++)
    {
        printf("\nRoll No: %d, Name: %s, City: %s, State: %s, Pincode: %d\n",
               s[i].roll_no, s[i].name, s[i].a.city, s[i].a.state,
               s[i].a.pincode);
    }
return 0;
}
