#include <stdio.h>
int main()
{
    char ch = 'a'; //pre define
    printf("The pre defined : %c",ch);
    //
    //
    char ch1;
    printf("\nEnter a character : ");
    scanf("%c",&ch1);
    printf("\nThe user defined ch is : %c",ch1);
    //
    //
    char a[5];
    printf("\nEnter any word : ");
    scanf("%s",a); /// dont use & bcoz it is array
    printf("\nThe word is : %s",a);
    return 0;
}
