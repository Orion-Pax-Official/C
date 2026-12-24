#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    int i;
    printf("Enter the string : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    for(i=0;a[i]!='\0';i++)
    {
        if(a[i]>='A'&&a[i]<='Z')
        {
            a[i]=a[i]+32; //lower case 
        }
        else
        {
        if(a[i]>='a'&&a[i]<='z')
        {
            a[i]=a[i]-32; //upper case
        }
    }
    }
    printf("The converted string is : %s",a);
    return 0;
}