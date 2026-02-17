#include <stdio.h>
#include <cs50.h>

int add(int a, int b)
{
    return a + b;
}

int main(void)
{
    int x = get_int("Enter first number: ");
    int y = get_int("Enter second number: ");
    printf("Sum = %d\n", add(x, y));
    return 0;
}
