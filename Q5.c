// declare two array and copy all the elements of 1t array into second array.

#include <stdio.h>

int main()
{
    int arrA[100],arrB[100], n, i;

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
        scanf("%d", &arrA[i]);
    }

     for (i = 0; i < n; i++)
    {
        arrB[i]=arrA[i];
        printf(" %d\n", arrB[i]);
    }

    return 0;
}


