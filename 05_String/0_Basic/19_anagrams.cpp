
#include <stdio.h>
#include <string.h>
int main()
{
    char a[20], b[20];
    int i, j;
    int l1=0, l2=0;
    int count1, count2;
    int flag=1;
    printf("Enter the 1st string : ");
    fgets(a,20,stdin);
    a[strcspn(a,"\n")]='\0';
    printf("Enter the 2nd string : ");
    fgets(b,20,stdin);
    b[strcspn(b,"\n")]='\0';
    for(i=0; a[i]!='\0'; i++)
    {
        l1++;
    }
    for(i=0; b[i]!='\0'; i++)
    {
        l2++;
    }
    if(l1==l2)
    {
        for(i=0; a[i]!='\0'; i++)
        {
            count1=0;
            count2=0;
            for(j=0; a[j]!='\0'; j++)
            {
                if(a[i]==a[j])
                    count1++;
            }
            for(j=0; b[j]!='\0'; j++)
            {
                if(a[i]==b[j])
                    count2++;
            }
            if(count1!=count2)
            {
                flag=0;
                break;
            }
        }
    }
    else
    {
        flag=0;
    }
    if(flag==1)
        printf("Strings are Anagrams");
    else
        printf("Strings are Not Anagrams");

    return 0;
}