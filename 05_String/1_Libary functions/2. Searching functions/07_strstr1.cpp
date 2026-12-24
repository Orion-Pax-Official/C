#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    char b[20];
    int i,j,found=0;
    printf("Enter the a string : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")]='\0';
    printf("Enter the sub string to find in string : ");
    fgets(b,20,stdin);
    b[strcspn(b, "\n")]='\0';
    if(strstr(a,b)!=NULL)
    {
        printf("Substring Found");
    }
    else
    {
        printf("Substring Not Found");
    }
    return 0;
}