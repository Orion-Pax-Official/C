#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100];
    int n, result;
    printf("Enter first string: ");
     fgets(a, 100, stdin);
    a[strcspn(a, "\n")] = '\0';
    printf("Enter second string: ");
     fgets(b, 100, stdin);
    b[strcspn(b, "\n")] = '\0';
    printf("Enter number of bytes to compare: ");
    scanf("%d", &n);
    if(n >= 0 && n <= 100)
    {
        result = memcmp(a, b, n);

        if(result == 0)
            printf("Both strings are equal");
        else if(result < 0)
            printf("First string is smaller");
        else
            printf("First string is greater");
    }
    else
    {
        printf("Invalid number of bytes");
    }
    return 0;
}
// We provide two strings (or memory locations).
// We specify how many bytes to compare.
// It compares those bytes one by one.
// If all specified bytes are equal, it returns 0.
// If it finds a difference, it returns a negative or positive value based on the first differing bytes.
// char a[] = "APPLE";
// char b[] = "APPLY";
// memcmp(a, b, 4);  // Returns 0
// memcmp(a, b, 5);  // Returns a negative value.