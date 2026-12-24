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
    printf("Enter the number of character to be copied : ");
    scanf("%d",&n);
    strncpy(b,a,n); // n = no. of character to be copied.
    b[n]='\0';
    printf("The copied string is upto char %d is %s",n,b);
    return 0;
}
