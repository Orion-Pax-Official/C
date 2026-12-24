#include <stdio.h>
int main()
{
    int a = 10;

    {
        int b = 20;
        printf("%d", b);  // Valid
    }
    
    printf("%d", b);  // Error
    return 0;
}