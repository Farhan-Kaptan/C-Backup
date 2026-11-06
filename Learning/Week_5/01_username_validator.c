/**
 * @brief Problem Statement 1: Username Validator (Strings)
 * @author Farhan Kaptan
 * UID 2026300107 | Batch A4
 */
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char username[100];
    int length;
    int valid = 1;

    printf("Enter username: ");
    scanf("%99s", username);

    length = (int)strlen(username);

    if (length < 6 || length > 15)
        valid = 0;

    for (int i = 0; username[i] != '\0'; i++)
    {
        unsigned char ch = (unsigned char)username[i];

        if (!isalnum(ch))
            valid = 0;

        username[i] = (char)tolower(ch);
    }

    printf("Lowercase username: %s\n", username);

    if (valid)
        printf("Username is valid.\n");
    else
        printf("Username is invalid.\n");

    return 0;
}
