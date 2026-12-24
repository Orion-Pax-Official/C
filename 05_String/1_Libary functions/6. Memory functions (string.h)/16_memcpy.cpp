#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    char b[20];
    int n;
    printf("Enter the string : ");
    fgets(a,20,stdin);
    a[strcspn(a,"\n")]='\0';
    printf("Enter the number of bites you want to copy : ");
    scanf("%d",&n);
    memcpy(b, a, n); //memcpy(destination, source, number_of_bytes);
    b[n] = '\0'; //Copies bytes from one memory location to another.
    printf("The copied string is : %s", b);
    return 0;
}