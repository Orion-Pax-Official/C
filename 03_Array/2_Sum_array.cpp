//  Wap to find the sum of elements in an array 1-D
// 1. Enter the elements of the array
// 2. Loop through the array and add each element to sum

#include <stdio.h>
    int main()
    {
        int a[10], i,sum=0;
        printf("Enter 10 elements : ");
        for(i=0;i<10;i++)
        {
            scanf("%d",&a[i]);
        }
        for(i=0;i<10;i++)
        {
            sum = sum + a[i];
        }
        printf("The sum of the elements in the array is: %d\n", sum);
        return 0;
    }