#include <stdio.h>
int add(int a,int b) // parameters
{
    int sum = a+b;
    return sum; // return value
}
int main()
{
    int result,x,y;
    printf("Enter the two number :");
    scanf("%d%d",&x,&y);
    result = add(x,y); // arugements 
    printf("The sum is : %d",result);
    return 0;
}