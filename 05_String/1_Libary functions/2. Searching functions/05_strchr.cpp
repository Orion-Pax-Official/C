#include <stdio.h>
#include <string.h>
int main() //Find first occurrence of a character
{
    char a[20];
    char b[20];
    printf("Enter the string upto 19 character : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    char ch;
    printf("Enter the character to find in string : ");
    scanf(" %c",&ch); // space before %c bocz it denotes that ignore all whitespace and newline tab before reading a character
    if(strchr(a,ch)!=NULL) // OR if(strchr(a,'z')!=NULL) OR if(strchr(a,ch)!=0)
    {
        printf("Character found");
    }
    else
    {
        printf("Character not found");
    }
    return 0;
}
