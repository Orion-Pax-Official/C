#include <stdio.h>
int main()
{
    char a[20];
    char org[20];
    printf("Enter the sentence : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    int j=0;
    for(int i=0;a[i]!='\0';i++)
    {
        org[j]=a[i];
        j++;
    }
    org[j]='\0';
    printf("The copy string is : %s",org);
}