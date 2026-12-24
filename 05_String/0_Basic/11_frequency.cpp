#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    char ch;
    int count=0;
    printf("Enter the senetence upto character 18 : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    printf("Enter the character to check frequency : ");
    scanf("%c",&ch);
    for(int i=0; a[i]!='\0' && a[i]!='\n'; i++)
    {
        if(a[i]==ch)
        {
            count++;
        }
    }
    printf("The frequency of the character is : %d",count);
    return 0;
}