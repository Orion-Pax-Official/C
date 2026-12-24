#include <stdio.h>
int main()
{
    char a[20];
    char rev[20];
    int count=0;
    int i,j=0,same=1;
    printf("Enter a word : ");
    scanf("%s",a);
    for(i=0;a[i]!='\0';i++)
    {
        count ++;
    }
    for(i=count-1;i>=0;i--)
    {
        rev[j]=a[i];
        j++;
    }
    rev[j]='\0';
    for(i=0;i<count;i++)
    {
        if(a[i]!=rev[i])
        {
        same=0;
        break;
        }
    }
    if(same==1)
    {
    printf("The word %s is palindrome",a);
    }
    else
    {
       printf("The word %s is not palindrome",a);
    }
    return 0;
}