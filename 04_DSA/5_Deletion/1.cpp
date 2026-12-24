#include <stdio.h>
int main()
{
    int a[20];
    int pos,n;
    printf("Enter the size under 20 of the array : ");
    scanf("%d",&n);
    printf("Enter the elements of the array : ");
        for(int i=0;i<n;i++)
        {
        scanf("%d",&a[i]);
        }
        printf("Enter the position of the element you want to remove : ");
        scanf("%d",&pos);
        for(int i = pos-1;i<n;i++)
        {
            a[i]=a[i+1];
        }
        n--;
        printf("The new array after the deletion : ");
        for(int i=0; i<n;i++)
        {
        printf("%d ",a[i]);
        }
        return 0;
    }