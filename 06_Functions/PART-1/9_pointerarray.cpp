#include <stdio.h>
int display(int a[],int size)
{
    int i,sum=0;
    for ( i = 0; i < size; i++)
    {
        sum = sum+a[i];
    }
    return sum;
}
int main()
{
    int sum;
    int arr[]={10,20,30,40,50};
    sum = display(arr,5);
    printf("%d",sum);
    return 0;
}