#include <stdio.h>
#include <string.h>
int main()
{ //Find last occurrence of a character
    char a[20];
    char b[20];
    printf("Enter the string upto 19 character : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    char ch;
    printf("Enter the character to find in string : ");
    scanf(" %c",&ch);
    if(strrchr(a,ch)!=NULL)
    {
        printf("Last occurrence: %s", strrchr(a, ch));
    }
    else
    {
        printf("Character not found");
    }
    return 0;
}