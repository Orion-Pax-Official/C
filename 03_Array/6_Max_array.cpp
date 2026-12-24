// Wap to find the maximum element in an array
// 1. Enter the elements of the array
// 2. Initialize max to the first element of the array
// 3. Loop through the array and compare each element with max
// 4. If an element is greater than max, update max
#include <stdio.h>
int main()
{
    int a[10], max, i;
    printf("Enter 10 elements : ");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    max = a[0];
    for(i=1;i<10;i++)
    {
        if(a[i] > max)
        {
            max = a[i];
        }
    }
    printf("The maximum element in the array is: %d\n", max);
    return 0;
}