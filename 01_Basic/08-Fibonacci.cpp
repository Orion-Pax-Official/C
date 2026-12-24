#include <stdio.h>
int main()
{
    int n;
    printf("Enter the number of terms : ");
    scanf("%d",&n);
    int a =0,b=1,c;
    printf("Fibonacci series : ");
    {
        for(int i=1;i<=n;i++)
        {
            c=a+b;
            printf("%d ",a);
            a=b;
            b=c;
        }
    }
    return 0;
}