#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    char b[20];
    int n;
    printf("Enter the the first string : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")]='\0';
    printf("Enter the the second string : ");
    fgets(b,20,stdin);
    b[strcspn(b, "\n")]='\0';
    printf("Enter the number of character to be concat from second string : ");
    scanf("%d",&n);
    strncat(a,b,n); // n = no. of character from b
    printf("The concat string is upto char %d is %s",n,a);
    return 0;
}
