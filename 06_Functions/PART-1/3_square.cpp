#include <stdio.h>
int square(int); //declaration 
int main()
{
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    printf("The sqaure of the number is : %d",square(n));
    return 0;
}
int square(int a)
{
    return a*a;
}