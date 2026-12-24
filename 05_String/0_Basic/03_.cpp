#include <stdio.h>
int main()
{// NOW STRING
    //
    char name[6] = "hello"; // there is \0 null character is also counted.
    printf("The pre defined word is : %s",name);
    //
    //
     char name1[20]; // there is \0 null character is also counted.
     printf("\nEnter your name : ");
     scanf("%s",name1);
    printf("your name is : %s",name1);
    return 0;
}