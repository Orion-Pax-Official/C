#include <stdio.h>

int length(char str[])
{
    int i = 0;

    while(str[i] != '\0')
    {
        i++;
    }

    return i;
}

int main()
{
    char name[] = "Hello";

    int result = length(name);

    printf("Length = %d", result);

    return 0;
}