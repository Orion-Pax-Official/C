#include <stdio.h>
int main()
{
    int a[5],b[10],c[15];
    int i,j;
    printf("Enter the element of first array : ");
    {
        for (i = 0; i<5; i++)
        {
            scanf("%d",&a[i]);
        }
    }
    printf("\nEnter the element of second array : ");
    {
        for (j = 0; j <10; j++)
        {
            scanf("%d",&b[j]);
        }
    }
        for(i=0;i<5;i++)
        {
            c[i]=a[i];
        }
        for(j=0;j<10;j++)
        {
            c[i]=b[j];
            i++;
        }
        printf("\nThe resultant array is : ");
    for(i=0;i<15;i++)
    {
        printf("%d ",c[i]);
    }
    return 0;
}