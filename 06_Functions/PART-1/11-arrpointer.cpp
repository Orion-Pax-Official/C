#include <stdio.h>
void display(int a[],int size)
{
    int b[3] = {1, 2, 3};
    a = b;
    {
        for ( int i = 0; i <3;i++)
        {
            printf("%d",a[i]);
        }
        
    }
}
int main()
{
    int arr[]={10,20,30,40,50};
    display(arr,5);
    return 0;
}