#include <stdio.h>
#include <string.h>
int main()
{
    char a[20];
    char b[20];
    int i,j,found=0;
    printf("Enter the a string : ");
    fgets(a,20,stdin);
    a[strcspn(a, "\n")]='\0';
    printf("Enter delimiter : ");
    scanf("%s",&b);
    strtok(a,b); // both a and b in this much be string not character
    printf("%s",a);
    return 0;
}

// user input delimiter :
//printf("Enter delimiter : ");
//scanf("%s",&b);
//strtok(a,b)


// replace delimiter with '\0' delimiter are "space" , - / ;
// EX- char a[] = "Apple,Mango,Banana";
// 1. It reads Apple.
// 2. It encounters , (delimiter).
// 3. It replaces , with '\0'.
// 4. It returns Apple.