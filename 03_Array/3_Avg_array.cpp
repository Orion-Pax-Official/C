//  Wap to find the average of elements in an array 1-D
// 1. Enter the elements of the array
// 2. Loop through the array and add each element to sum
// 3. Divide the sum by the number of elements to get the average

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
        sum = sum + a[i];
    }
    float average = (float)sum / 10.0;
    printf("The average of the elements in the array is: %.2f\n", average);
    return 0;
}