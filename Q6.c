// Write a program that takes an element and desire position and insert the element into specified position of an array.


#include <stdio.h>

int main()
{
    int arrA[100],arrB[100], n, i, a;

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

    printf("Enter the number that you want to insert into the array : %d", a);
    scanf("%d", &a);
    
    return 0;
}