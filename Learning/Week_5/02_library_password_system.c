/**
 * @brief Problem Statement 2: Library Password System
 * @author Farhan Kaptan
 * UID 2026300107 | Batch A4
 */
#include <stdio.h>
#include <ctype.h>

int checkLength(char str[])
{
    int length = 0;

    while (str[length] != '\0')
        length++;

    return length;
}

int isStrong(char str[])
{
    int hasUpper = 0;
    int hasLower = 0;
    int hasDigit = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        unsigned char ch = (unsigned char)str[i];

        if (isupper(ch))
            hasUpper = 1;
        else if (islower(ch))
            hasLower = 1;
        else if (isdigit(ch))
            hasDigit = 1;
    }

    return hasUpper && hasLower && hasDigit;
}

void toLowerCase(char str[])
{
    for (int i = 0; str[i] != '\0'; i++)
        str[i] = (char)tolower((unsigned char)str[i]);
}

int main(void)
{
    char password[100];

    printf("Enter password: ");
    scanf("%99s", password);

    printf("Password length = %d\n", checkLength(password));

    if (isStrong(password))
        printf("Password is Strong.\n");
    else
        printf("Password is Weak.\n");

    toLowerCase(password);
    printf("Lowercase password: %s\n", password);

    return 0;
}
