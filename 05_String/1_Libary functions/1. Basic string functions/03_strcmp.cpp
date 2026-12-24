#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    char b[20];
    printf("Enter the first string : ");
    fgets(a,20,stdin);
    printf("Enter the second string : ");
    fgets(b,20,stdin);
    if(strcmp(a,b)==0) 
    {
    printf("String are equal");
    }
    else
    {
    printf("String are not equal");
    }
    return 0;
}

// condition : case senstive
//1. char a[] = "APPLE";
//char b[] = "MANGO";
//printf("%d", strcmp(a,b));
//Output: A negative value (typically -12).
//Why?
//- A = 65
//- M = 77
//- 65 - 77 = -12
//Therefore, strcmp(a,b) < 0 is true.
//
//2. char a[] = "MANGO";
//char b[] = "APPLE";
//printf("%d", strcmp(a,b));
//Output: A positive value (typically 12).
//Why?
//- M = 77
//- A = 65
//- 77 - 65 = 12
//Therefore, strcmp(a,b) > 0 is true.