#include <stdio.h>
int main()
{
    char n1[40];
    char n2[20];
    int i,j;
    printf("Enter the first word in a upto 9 character : ");
    fgets(n1,40,stdin);
    a[strcspn(a, "\n")] = '\0';
    printf("Enter the second word in a upto 9 character : ");
    fgets(n2,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    for (i=0;n1[i]!='\0'&&n1[i]!='\n';i++)
    {
    }
    for (j = 0;n2[j]!='\0'&&n2[j]!='\n'; j++)
    {
        n1[i]=n2[j];
        i++;
    }
    n1[i]='\0';
    printf("Concatenated string : %s",n1);
    return 0;
}