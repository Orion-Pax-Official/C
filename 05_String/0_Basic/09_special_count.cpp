#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    int upper=0,lower=0,digit=0,space=0,special=0;
    int i;
    printf("Enter a sentence : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    {
        for(i=0;a[i]!='\0';i++)
        {
            if(a[i]>='A'&&a[i]<='Z')
            upper++;
            else
            {
            if (a[i]>='a'&&a[i]<='z')
            {
                lower++;
            }
            else
            {
            if(a[i]>='0'&&a[i]<='9')
            {
                digit++;
            }
            else
            {
            if(a[i]==' ')
            {
                space++;
            }
            else
            if(a[i]!='\n')
            {
            special++;
            }
        }
        }
        }
        }
    }
    printf("The number of uppercase in a sentence is : %d",upper);
    printf("\nThe number of lower in a sentence is : %d",lower);
    printf("\nThe number of digit in a sentence is : %d",digit);
    printf("\nThe number of space in a sentence is : %d",space);
    printf("\nThe number of special character in a sentence is : %d",special);
    return 0;
}