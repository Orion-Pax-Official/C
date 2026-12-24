#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    char b[20];
    printf("Enter the first string : ");
    fgets(a,20,stdin);
    printf("Enter the second string : ");
    fgets(b,20,stdin);
    if(strcmp(a,b)==0) 
    {
    printf("Both string are equal");
    printf("%d",strcmp(a,b));
    }
    else
    if(strcmp(a,b)<0)
    {
    printf("The first string comes before second");
    printf("%d",strcmp(a,b));
    }
    else
    {
        if(strcmp(a,b)>0)
        {
            printf("The second string comes before first");
            printf("%d",strcmp(a,b));
        }
        else
        printf("String are not equal");
        printf("%d",strcmp(a,b));
    }
    return 0;
}
