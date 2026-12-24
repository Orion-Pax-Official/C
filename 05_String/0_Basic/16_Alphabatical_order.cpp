#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    int i,j;
    printf("Enter the string : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    for(i=0;a[i]!='\0';i++)
    {
        for(j=0;a[j+1]!='\0';j++)
        {
            if(a[j]>a[j+1])
            {
            int temp = a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
            }
        }
    }
    printf("The alphabatical order : %s",a);
}