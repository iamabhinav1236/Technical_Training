// Write a program that counts and print the total number of even and odd numbers stored in an integer array.


#include <stdio.h>

int main()
{
    int arr[100], n, i, count_even=0, count_odd=0;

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
    }
    for (i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            count_even += 1;
        }
        else
        {
            count_odd += 1;
        }
    }
    
    printf("There are %d number of Even elements\n", count_even);
    printf("There are %d number of Even elements\n", count_odd);

    return 0;
}


