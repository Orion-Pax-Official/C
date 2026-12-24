
#include <stdio.h>
#include <string.h>

int main()
{
    char a[100];
    char b[20];
    char *p;
    printf("Enter the string: ");
    fgets(a, 100, stdin);
    a[strcspn(a, "\n")] = '\0';

    printf("Enter delimiter: ");
    scanf("%19s", b);
    
    p = strtok(a, b);
    while(p != NULL)
    {
        printf("%s\n", p);
        p = strtok(NULL, b);
    }
    return 0;
}
