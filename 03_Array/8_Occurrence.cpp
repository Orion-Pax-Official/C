// Wap to find the occurrence of an element from a 1D integer array.
//1. Enter the elements of the array
//2. Search for the element in the array
//3. If (array[i]==search) then count++
//4. print the count of the element
#include <stdio.h>
int main()
{
    int a[10], count=0,search,i;
    printf("Enter 10 elements : ");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter the elements to search : ");
    scanf("%d",&search);
    for(i=0;i<10;i++)
    {
        if(a[i]==search)
        {
            count++;
        }
    }
    printf("The element %d occurs %d times in the array.\n", search, count);
    return 0;
}