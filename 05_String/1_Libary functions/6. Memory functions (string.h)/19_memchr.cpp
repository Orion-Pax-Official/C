//Searches for the first occurrence of a particular character (byte) in a specified number of bytes of memory.
//memchr(string, character, number_of_bytes);
// phela occurence find karta h for first b bits ke liye.
#include <stdio.h>
#include <string.h>
int main()
{
    char a[100];
    char ch;
    char *p;
    int n;
    printf("Enter a string: ");
    fgets(a, 100, stdin);
    a[strcspn(a, "\n")] = '\0';
    printf("Enter character to search: ");
    scanf("%c", &ch);
    printf("Enter number of bytes to search: ");
    scanf("%d", &n);
    if(n >= 0 && n <= strlen(a))
    {
        p = memchr(a, ch, n);

        if(p != NULL)
            printf("Character found: %s", p);
        else
            printf("Character not found");
    }
    else
    {
        printf("Invalid number of bytes");
    }
    return 0;
}