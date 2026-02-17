#include <stdio.h>
#include <cs50.h>

void check_even_odd(int n)
{
    if (n % 2 == 0)
        printf("%d is Even\n", n);
    else
        printf("%d is Odd\n", n);
}

int main(void)
{
    int n = get_int("Enter number: ");
    check_even_odd(n);
    return 0;
}
