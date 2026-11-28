/**
 * @brief Returning Structure from Function
 *
 * Writing a C program to define a structure Time (hours, minutes, seconds).
 * Also writing a function to add two time variables and return the result as a structure.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 11-27-2026
 */
#include <stdio.h>

// Defining Structure Time
struct Time{
    int hours, minutes, seconds;
};

/**
 * @brief Add two time variables
 *
 * This functions add two time variables
 *
 * @param t1[] time 1 array
 * @param t2[] time 2 array
 * @return t1 + t2 Sum of two time arrays
 */
struct Time Sum(int t1[], int t2[])
{
    struct Time t = {t1[0] + t2[0],
                     t1[1] + t2[1],
                     t1[2] + t2[2]};
    return t;
};

int main()
{
    // Making two arrays to store time hr min and sec
    int t1[3], t2[3];
    // Getting input time from user
    printf("Enter first time (h m s): ");
    scanf("%d %d %d", &t1[0], &t1[1], &t1[2]);
    printf("Enter second time (h m s): ");
    scanf("%d %d %d", &t2[0], &t2[1], &t2[2]);

    // Creating structure variable and initializing its variable
    // by calling function Sum()
    struct Time t = Sum(t1, t2);
    // Printing the Summation time
    printf("Sum = %02d:%02d:%02d", t.hours, t.minutes, t.seconds);
return 0;
}
