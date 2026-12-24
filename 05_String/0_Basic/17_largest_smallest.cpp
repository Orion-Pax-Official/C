#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    int i,j;
    char small,large;
    printf("Enter the string : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    large = a[0];
    small = a[0];
    for(i=0;a[i]!=0;i++)
    {
        if(a[i]>large)
        {
        large=a[i];
        }
        else
        if(a[i]<small)
        {
            small=a[i];
        }
    }
    printf("The largest character is : %c",large);
    printf("\nThe smallest character is : %c",small);
    return 0;
}