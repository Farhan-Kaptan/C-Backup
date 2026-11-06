/**
 * @brief String Length (Manual Function)
 * @author Farhan Kaptan
 * UID 2026300107 | Batch A4
 */
#include <stdio.h>

int strLength(char str[])
{
    int count = 0;

    while (str[count] != '\0')
        count++;

    return count;
}

int main(void)
{
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    printf("Length = %d\n", strLength(str));

    return 0;
}
