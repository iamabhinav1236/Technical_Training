// Write a program to reverse the order of elements of a array without using the second array.

// Write a program that calculates and prints the sum and average of all integer values present in an array.


#include <stdio.h>

int main()
{
    int arr[100], n, i, start=0, end=n-1, temp;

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

    while(start<end)
    {
        temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }

    printf("New array:");

    for (i = 0; i < n; i++)
    {
        printf(" %d\t", arr[i]);
    }

    return 0;
}




// for (i=0;i<n/2,i++)
//{
//  temp= arr[i]
//  arr[i]=arr[n-i-1]
//  arr[n-i-1]=temp
//}