// Wap to define and print the elements of single dimesional integer array
//1. Enter the elements of the array
//2. // Print the array
 
#include <stdio.h>
int main()
{
    int a[10];
    int i;
    printf("Enter 10 elements : ");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("The elements of the array are: \n");
    for(i=0;i<10;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}