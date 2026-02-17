#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int arr[5];
    int sum = 0;
    float avg;

    for (int i = 0; i < 5; i++)
    {
        arr[i] = get_int("Enter element %d: ", i+1);
        sum += arr[i];
    }

    avg = sum / 5.0;
    printf("Average = %.2f\n", avg);

    return 0;
}
