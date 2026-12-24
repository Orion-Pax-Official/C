#include <stdio.h>
#include <string.h>
int main()
{// ch is an integer (int), but we commonly pass a character using single quotes.
    //memset() replaces the first n bytes of the given memory area with the specified value.
    char a[20];
    char ch;
    int n;
    printf("Enter the string : ");
    fgets(a,20,stdin);
    a[strcspn(a,"\n")]='\0';
    printf("Enter the character you want to replace : ");
    scanf("%c",&ch);
    printf("Enter the number of character you want to replace for terms ");
    scanf("%d",&n);
    memset(a,ch,n);
    printf("%s", a);
    return 0;
}