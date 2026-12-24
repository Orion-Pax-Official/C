#include <stdio.h>
#include <string.h>
int main()
{
    char a[40];
    char b[20];
    printf("Enter the first string upto 19 character : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")] = '\0';
    printf("Enter the second string upto 19 character : ");
    fgets(b,20,stdin);
    strcat(a,b); // a must have enough capacity to store the combined string and '\0'
    printf("String Concatenation : %s",a);
    return 0;
}