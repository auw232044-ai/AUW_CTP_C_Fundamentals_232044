#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int m = get_int("Mark: ");

    if(m<0 || m>100)
        printf("Invalid Mark\n");
    else if(m>=80)
        printf("Grade A\n");
    else if(m>=70)
        printf("Grade B\n");
    else if(m>=60)
        printf("Grade C\n");
    else if(m>=50)
        printf("Grade D\n");
    else
        printf("Grade F\n");

    return 0;
}
