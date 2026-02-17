#include <stdio.h>
#include <cs50.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int main(void)
{
    int x = get_int("Enter first number: ");
    int y = get_int("Enter second number: ");
    printf("Largest = %d\n", max(x, y));
    return 0;
}
