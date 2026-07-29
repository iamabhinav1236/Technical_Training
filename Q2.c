// Write a program that calculates and prints the sum and average of all integer values present in an array.


#include <stdio.h>

int main()
{
    int arr[100], n, i, sum=0;
    float average;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n < 0 || n > 100)
    {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d the numbers:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    average = (float)sum / n;

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);

    return 0;
}


