#include <stdio.h>
#include "mystring.h"
// Helper to remove the '\n' added by fgets
void remove_newline(char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        i++;
    }
}
int main() {
    char s1[100], s2[50], s3[50];

    printf("Enter first string (s1): ");
    fgets(s1, sizeof(s1), stdin);
    remove_newline(s1);

    printf("Enter second string (s2): ");
    fgets(s2, sizeof(s2), stdin);
    remove_newline(s2);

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