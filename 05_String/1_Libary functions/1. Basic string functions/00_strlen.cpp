#include <stdio.h>
#include <string.h> // new libary function used.
int main()
{
    char arr[20];
    int length;
    printf("Enter the string : ");
    scanf("%s",arr);
    //fgets(arr,20,stdin); // with own problem.
    length = strlen(arr);
    printf("The lenth of the string is : %d",length);
}