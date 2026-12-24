#include <stdio.h>
int main()
{
    int i,j,n;
    int pos;
    int value;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int a[n];
    printf("Enter the elements of the array : ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter the postion you want to insert from postion 1-%d : ",n+1);
    scanf("%d",&pos);
    printf("Enter the value you want : ");
    scanf("%d",&value);
    for(i=n-1;i>=pos-1;i--)
    {
        a[i+1]=a[i];
    }
    a[pos-1]=value;
    n++;
    printf("The array is : ");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}
    
