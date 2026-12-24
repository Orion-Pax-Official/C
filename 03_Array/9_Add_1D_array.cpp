//1. Enter the number of rows and columns of the matrices
//2. Enter the 1st list elements.
//3. Enter the 2nd list elements. 
//4. Add the corresponding elements of the two matrices and store in a third matrix
#include <stdio.h>
int main()
{
    int i,j,n;
    int a[10],b[10],c[10];
    {
    printf("Enter the number of elements : ");
    scanf("%d",&n);
    printf("Enter the elements of the first array : \n");
    for(i=0;i<n;i++)
    {
            scanf("%d",&a[i]);
        }
    printf("Enter the elements of the second array : \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&b[i]);
    }
    printf("Sum of the arrays : \n");
    for(i=0;i<n;i++)
    {
        c[i]=a[i]+b[i];
        printf("%d ",c[i]);
    }
    return 0;
}
}