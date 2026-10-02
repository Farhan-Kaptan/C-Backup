#include <stdio.h>

int main()
{
    int a = 10;
    printf("Integer: %d, Size: %zu\n", a, sizeof(a));

    float b = 5.1234567890;
    printf("Float: %.9f, Size: %zu\n", b, sizeof(b));

    char c = 'G';
    printf("Char: %c, Size: %zu\n", c, sizeof(c));

    double d = 123.1234567891234567890;
    printf("Double: %.16f, Size: %zu\n", d, sizeof(d));
    
    return 0;
}