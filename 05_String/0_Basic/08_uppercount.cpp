#include <stdio.h>
int main()
{
    char a[20];
    int upper=0;
    int lower=0;
    int i;
    printf("Enter a word : ");
    scanf("%s",a);
    {
        for(i=0;a[i]!='\0';i++)
        {
            if(a[i]>='A'&&a[i]<='Z')
            upper++;
            else
            if (a[i]>='a'&&a[i]<='z')
            {
                lower++;
            }
        }
        printf("The number of uppercase in a word is : %d",upper);
        printf("\nThe number of lower in a word is : %d",lower);
    }
    return 0;
}