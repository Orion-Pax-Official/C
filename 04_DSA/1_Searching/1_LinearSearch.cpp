//  Wap to search an element from a 1D integer array using linear search algorithm
// 1.Enter the elements of the array
// 2. Search for the element in the array
// 3. If (array[i]==search) then found=1 and break
// 4. If found==1 then print the position and index of the element
// 5. Else print "Element not found"
// also known as sequential search
#include <stdio.h>
int main()
{ 
    int a[10],found=0,search,i;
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
            found=1;
            break;
        }
    }
    if(found==1)
    {
        printf("Element found at position %d\n : ",i+1);
        printf("Element found at index %d\n : ",i);
    }
    else
    {
        printf("Element not found\n");
    }
    return 0;
}