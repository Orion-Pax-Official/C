#include <stdio.h>
#include <string.h>

int main()
{
    char name[20];
    int length;
    printf("Enter your name: ");
    fgets(name, 20, stdin);
    name[strcspn(name, "\n")] = '\0'; ///
    length = strlen(name);
    printf("Length = %d", length);
    return 0;
}