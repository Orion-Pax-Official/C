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
    printf("Enter the set of characters to be accepted : ");
    fgets(b,20,stdin);
    b[strcspn(b, "\n")]='\0';
    count =  strspn(a,b);  
  printf("Number of consecutive accepted characters: %d", count);
  return 0;
}
// it finds how many characters at the beginning of a string belong to a specified set of characters
// strspn() counts consecutive characters from the beginning that exist in the second string
// if space occur only check previous string back or include space in b
// a = original string that we want to check.b = collection of allowed characters
//The order of characters in b does not matter. strspn() only checks whether each character exists in the accept string