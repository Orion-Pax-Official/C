// Wap to find the sum of elements at even positions in an array
// 1. Enter the elements of the array
// 2. Loop through the array and check if the index is even
// 3. If the index is even, add the element to the sum
#include <stdio.h>
int main()
{
    int a[10],i,sum=0;
    printf("Enter 10 elements : ");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<10;i++)
    {
        i++;
        sum = sum + a[i];
    }
    printf("The sum of elements at even positions in the array is: %d\n", sum);
    return 0;
}