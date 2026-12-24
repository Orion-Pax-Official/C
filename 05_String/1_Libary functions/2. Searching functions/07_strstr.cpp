#include <stdio.h>
#include <string.h>
int main() //Find a substring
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
    for(i=0;a[i]!='\0';i++)
    {
        for(j=0;b[j]!='\0';j++)
        {
            if(a[i+j]!=b[j])
            {
                break;
            }
        }
            if(b[j]=='\0')
            {
                found = 1;
                break;
            }
    }
    if(found == 1)
    {
        printf("Substring Found");
    }
    else
    {
        printf("Substring Not Found");
    }
    return 0;
}