#include <stdio.h>
#include "Calcalutor.h"
int main()
{
    int sum1 ,sub2,mut3;
    float div4;
    int a,b,n;
    printf("Enter any two number : ");
    scanf("%d%d",&a,&b);
    printf("Enter 1 for add : ");
    printf("\nEnter 2 for sub : ");
    printf("\nEnter 3 for mut : ");
    printf("\nEnter 4 for div : ");
    scanf("%d",&n);
    if(n==1)
    {
        sum1 = add(a,b);
        printf("The sum of two no. %d",sum1);
    }
    else
    if(n==2)
    {
        sub2 = sub(a,b);
        printf("The sum of two no. %d",sub2);
    }
    else
    if(n==3)
    {
        mut3 = mut(a,b);
        printf("The sum of two no. %d",mut3);
    }
    else
    if(n==4)
    {
        div4 = div(a,b);
        printf("The sum of two no. %f",div4);
    }
    return 0;
}