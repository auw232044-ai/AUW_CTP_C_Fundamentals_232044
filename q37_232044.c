#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int arr[5];

    for (int i = 0; i < 5; i++)
        arr[i] = get_int("Enter element %d: ", i+1);

    printf("You Entered: ");
    for (int i = 0; i < 5; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
