#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int n = get_int("Enter number: ");

    if (n >= 1 && n <= 100)
        printf("In range\n");
    else
        printf("Out of range\n");

    return 0;
}
