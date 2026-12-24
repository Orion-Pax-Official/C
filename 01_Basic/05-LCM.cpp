// To find the LCM of two numbers
// 1. Enter two numbers
// 2. Find the maximum of the two numbers
// 3. Loop from the maximum number to the product of the two numbers
// 4. If the current number is divisible by both numbers, then it is the LCM
// 5. Print the LCM and break the loop

#include <stdio.h>
int main()
{
    int a,b,i,max;
    printf("Enter two numbers : ");
    scanf("%d %d",&a,&b);
    if(a>b)
        max = a;
    else
        max = b;
        for(i=max;i<=a*b; i = i+max)
        {
            if(i%a==0 && i%b==0)
            {
                printf("LCM of %d and %d is : %d\n",a,b,i);
                break;
            }
        }

}