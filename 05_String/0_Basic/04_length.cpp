#include <stdio.h>
int main()
{
    char a[20];
    int i,count=0;
    printf("Enter a word : ");
    scanf("%s",a);
    for(i=0;a[i]!='\0';i++)
    {
        count++;
    }
    printf("The length of the word is : %d",count);
    return 0;
}