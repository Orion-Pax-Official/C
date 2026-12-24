#include <stdio.h>
int main()
{
    int n,i,j;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int a[n];
    printf("Enter the elments of the array : ");
    {
        for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    }
    int min=a[0];
    int index=0;
    {
        for (i=1;i<n;i++)
        {
        if(a[i]<min)
        {
        min=a[i];
        index=i;
        }
    }
}
    printf("The smallest element of array is : %d",min);
     printf("\nThe smallest element in array at index : %d",index);
     int min1;
     for(i=0;i<n-1;i++)
     {
        min1=i;
        {
        for(j=i+1;j<n;j++)
        { 
            if(a[min1]>a[j])
            {
            min1=j;
            }
        }
        int temp = a[i];
        a[i] = a[min1];
        a[min1]=temp;
    }
    }
    printf("\nThe selection sort of the element in the array : ");
    for(i=0;i<n;i++)
    {
    printf("%d",a[i]);
    }
    return 0;
}