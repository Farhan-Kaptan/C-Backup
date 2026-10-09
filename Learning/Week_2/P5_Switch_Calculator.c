/**
 * @brief Basic Calculator
 *
 * This programs does basic(+,-,*,/) Operations on two input numbers
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 9-10-2026
 */
#include <stdio.h>

int main()
{
    int num1, num2;
    printf("Enter 2 Numbers: ");  //Taking two input numbers from user and
                                  //storing it in num1 and num2
    scanf("%d %d", &num1, &num2);

    char Ari_Operation;
    printf("Choose the Arithmetic operation to perform (+,-,*,/): ");
    scanf(" %c", &Ari_Operation); //Asking user to specify operation


    switch(Ari_Operation)
    //Switch case will perform operation according to operator stored in Ari_Operation
    {
    case '+':
        printf("Addition of 2 numbers = a+b = %d", num1 + num2);
        break;
    case '-':
        printf("Subtraction of 2 numbers = a-b = %d", num1 - num2);
        break;
    case '*':
        printf("Multiplication of 2 numbers = a*b = %d", num1 * num2);
        break;
    case '/':
        printf("Division of 2 numbers = a/b = %.2f", (float)num1 / num2);
        break;
    default:
        printf("%c is not valid Operation. Please enter valid Arithmetic operation!", Ari_Operation);
    }
return 0;
}
