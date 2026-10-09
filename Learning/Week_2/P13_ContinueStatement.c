/**
 * @brief Continue Statement
 *
 * Using continue to skip a current iteration of loop
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>

int main()
{
    // for loop for 1 -> 20
    for(int i = 1;i <= 20; i++)
    {
        if(i % 3 == 0) //skipping multiple of 3
        {
            continue;
        }
        printf("%d\n", i);
    }
return 0;
}
