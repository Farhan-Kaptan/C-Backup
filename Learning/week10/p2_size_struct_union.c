/**
 * @brief Size of Structure vs Union
 *
 * Writing a program to define both a structure and a union with
 * members being variables of type int, float, and char.
 * Using sizeof operator to display memory size of structure and union.
 *
 * @author Farhan Kaptan
 * UID 2026300107
 * @date 12-4-2026
 */
#include <stdio.h>

// Creating a structure st
struct st{
    int i;
    float f;
    char ch;
};

// Creating a union un
union un{
    int i;
    float f;
    char ch;
};
int main()
{
    /*
        NOTE:
        int variable takes 4 bytes
        float variable takes 4 bytes
        char variable takes 1 byte
    */

    // In a structure, total the size should be 9 bytes.
    // but the compiler adds 3 bytes of padding to make the size a
    // multiple of 4, so it comes to 12.
    printf("Size of structure: %zu bytes\n", sizeof(struct st));

    // In union, all members share same one block of memory, so the size
    // of largest member is the size of union (here 4 bytes)
    printf("Size of Union    : %zu bytes\n", sizeof(union un));

    return 0;
}
