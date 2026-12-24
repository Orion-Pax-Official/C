#include <stdio.h>
#include <string.h>
int main()
{ //strpbrk() searches a string and finds the first occurrence of any character from a specified set of characters.
    char a[20];
    char b[20];
    printf("Enter the first string : ");
    fgets(a,20,stdin);
    a[strcspn(a,"\n")]='\0';
    printf("Enter the second string : ");
    fgets(b,20,stdin);
    b[strcspn(b,"\n")]='\0';
    printf("%s", strpbrk(a, b));
    return 0;
}