#include <stdio.h>
#include "mystring.h"
int main() {
    char s1[100], s2[50], s3[50];

    printf("Enter first string (s1): ");
    scanf("%s", s1);
    printf("Enter second string (s2): ");
    scanf("%s", s2);
    printf("\nLength of s2 = %d\n", mystrlen(s2));
    mystrcpy(s3, s2);
    printf("Copied s3 = %s\n", s3);
    mystrcat(s1, s2);
    printf("Joined s1 = %s\n", s1);
    if (mystrcmp(s2, s3) == 0) {
        printf("s2 and s3 are equal\n");
    } else {
        printf("s2 and s3 are not equal\n");
    }
    mystrrev(s2);
    printf("Reversed s2 = %s\n", s2);
    mystrupr(s1);
    printf("Uppercase s1 = %s\n", s1);
    mystrlwr(s1);
    printf("Lowercase s1 = %s\n", s1);
    return 0;
}