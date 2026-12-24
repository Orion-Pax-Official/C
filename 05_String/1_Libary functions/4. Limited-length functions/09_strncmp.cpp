#include <stdio.h>
#include <string.h>

int main()
{
    char a[20];
    char b[20];
    int n;
    printf("Enter the the first string : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")]='\0';
    printf("Enter the the second string : ");
    fgets(b,20,stdin);
    b[strcspn(b, "\n")]='\0';
    printf("Enter the number of character to be compared : ");
    scanf("%d",&n);
    printf("%d", strncmp(a, b, n)); // n= no. of character to be compared
    return 0;
}

// printf("%d", strncmp(a, b, n)); if output is zero , Both compared portions are equal.
// if output is Negative , First string is smaller
// if output is Positive , First string is greater