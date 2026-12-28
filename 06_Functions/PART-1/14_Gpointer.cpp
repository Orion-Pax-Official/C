#include <stdio.h>
int main()
{
    int a=5;
    float b=7.56;
    void *ptr;
    ptr = &a;
    printf(" value of a is %d",*(int *)ptr);
    ptr = &b;
    printf(" value of b is %f",*(float *)ptr);
    return 0;
}