#include <stdio.h>
void cal(int a,int b,int *sum,int *diff)
{
    *sum = a+b;
    *diff = a-b;
}
int main()
{
    int a,b,s,d;
    printf("Enter two number : ");
    scanf("%d%d",&a,&b);
    cal(a,b,&s,&d);
    printf("The sum is : %d",s);
    printf("\nThe difference is : %d",d);
    return 0;
}