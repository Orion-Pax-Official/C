#include <stdio.h>
#include <string.h>

int main()
{
    char a[100];
    int source, destination, n;

    printf("Enter a string: ");
    fgets(a, 100, stdin);
    a[strcspn(a, "\n")] = '\0';

    printf("Enter source index: ");
    scanf("%d", &source);

    printf("Enter destination index: ");
    scanf("%d", &destination);

    printf("Enter number of bytes: ");
    scanf("%d", &n);

    if(source >= 0 && destination >= 0 && n >= 0 &&
       source + n <= strlen(a) &&
       destination + n < 100)
    {
        memmove(a + destination, a + source, n);

        printf("Modified string: %s", a);
    }
    else
    {
        printf("Invalid input");
    }

    return 0;
}
//copies a specified number of bytes from one memory location to another, 
//even when the source and destination memory areas overlap.