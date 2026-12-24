#include <stdio.h>
#include <string.h>

int main()
{
    char a[20];

    printf("Enter a string: ");
    fgets(a, 20, stdin);

    a[strcspn(a, "\n")] = '\0';

    printf("Enter substring: ");

    char b[20];
    fgets(b, 20, stdin);

    b[strcspn(b, "\n")] = '\0';

    if(strstr(a, b) != NULL)
    {
        printf("Substring found: %s", strstr(a, b));
    }
    else
    {
        printf("Substring not found");
    }

    return 0;
}