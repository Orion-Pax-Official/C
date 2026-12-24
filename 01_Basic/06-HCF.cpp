// To find the hcf of two numbers
// 1. Enter two numbers
// 2. Find the minimum of the two numbers
// 3. Loop from the minimum number to 1
// 4. If the current number divides both numbers, then it is the HCF
// 5. Print the HCF and break the loop

#include <stdio.h>
int main()
{
     int a,b,i,small,hcf=1;
    printf("Enter two numbers : ");
    scanf("%d %d",&a,&b);
    if(a<b)
        small = a;
    else
        small = b;
    for(i=1;i<=small;i++)
    {
        if(a%i==0 && b%i==0)
        {
            hcf = i;
        }
    }
    printf("HCF of %d and %d is : %d\n",a,b,hcf);
}