#include <stdio.h>
int display(int a[],int size)
{
    int i,sum=0,max=a[0];
    for ( i = 1; i < size; i++)
    {
        if(a[i]>max)
        {
            max=a[i];
        }
    }
    return max;
}
int main()
{
    int sum;
    int arr[]={10,20,30,40,50};
    sum = display(arr,5);
    printf("%d",sum);
    return 0;
}