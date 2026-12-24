// Wap to print the elements of the array in reverse order
// 1. Enter the elements of the array
// 2. Loop through the array in reverse order and print each element

#include <stdio.h>
int main()
    {
        int a[10],i;
        printf("Enter 10 elements : ");
        for(i=0;i<10;i++)
        {
            scanf("%d",&a[i]);
        }
        printf("The elements of the array in reverse order are: \n");
        for(i=9;i>=0;i--)
        {
            printf("%d ",a[i]);
        }
        return 0;
    }