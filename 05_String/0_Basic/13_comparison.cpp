#include <stdio.h>
int main()
{
    char a[20];
    char a1[20];
    int i,count=0,count1=0;
    printf("Enter first string : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    for(i=0;a[i]!='\n';i++)
    {
        count++;
    }
    printf("Enter second string : ");
    fgets(a1,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    for(i=0;a1[i]!='\n';i++)
    {
        count1++;
    }
    if(count==count1)
    {
        for (i=0;i<count; i++)
        {
        if(a[i]!=a1[i])
        break;
        }
        if(i==count)
        printf("Both strings are equal");
        else
        printf("Both strings are not equal");
    }
        else
        {
        printf("Both strings are not equal");
    }
    return 0;
}