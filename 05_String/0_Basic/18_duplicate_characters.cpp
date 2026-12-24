#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    char ch;
    int i,j;
    int found;
    printf("Enter the string : ");
    fgets(a,20,stdin);
    a[strcspn(a,"\n")]='\0';
    printf("The duplicate characters are : ");
    for(i=0;a[i]!='\0';i++)
    {
        found=0;
        for(j=0;j<i;j++)
        {
            if(a[i]==a[j])
            {
                found=1; // backward checking
                break;
            }
        }
        for(j=i+1;a[j]!='\0';j++)
        {
            if(a[i]==a[j]) //forward checking
            {
                printf("%c ",a[i]);
                break;
            }
        }
    }
    return 0;
}
