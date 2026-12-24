#include <stdio.h>
int main()
{
    char a[20];
    int count=0;
    printf("Enter a word : ");
    scanf("%s",a);
    for(int i=0;a[i]!='\0';i++)
    {
        count++;
    }
    printf("The reverse of the word is : ");
    for(int i=count-1;i>=0;i--)
    {
        printf("%c",a[i]);
    }
    return 0;
}