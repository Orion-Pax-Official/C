#include <stdio.h>
#include <string.h>
int main()
{ 
    char a[20];
    char b[20];
    int count;
    printf("Enter the the first string : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")]='\0';
    printf("Enter the set of characters to be rejected : ");
    fgets(b,20,stdin);
    b[strcspn(b, "\n")]='\0';
    count =  strcspn(a,b);  
    printf("Number of characters before the first rejected character: %d", count);
  return 0;
}