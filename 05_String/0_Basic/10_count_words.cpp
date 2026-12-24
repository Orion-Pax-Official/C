#include <stdio.h>
int main()
{
    char a[20];
    int count=0;
    printf("Enter the senetence upto character 18 : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")] = '\0';
        for(int i=0;a[i]!='\n';i++)
        {
            //if(a[i]==' ') problem with multiple space in between if this then in pritnf count+1
            if(a[i] != ' ' && (i == 0 || a[i-1] == ' '))
            {
            count ++;
            }
        }
        printf("The number of words is : %d",count);
        return 0;
}