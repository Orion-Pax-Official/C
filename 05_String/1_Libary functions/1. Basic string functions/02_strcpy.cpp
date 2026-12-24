#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    char b[20];
    printf("Enter the first string : ");
    fgets(a,20,stdin);
    strcpy(b,a);
    printf("The copied string is : %s",b);
}