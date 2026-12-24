#include <stdio.h>
int main()
{
    int n;
    printf("Enter any one digit from 0-9 : ");
    scanf("%d",&n);
    switch(n)
    {
    case 0: 
    printf("The digit in word is : Zero");
    break;
    case 1: 
    printf("The digit in word is : One");
    break;
    case 2: 
    printf("The digit in word is : Two");
    break;
    case 3: 
    printf("The digit in word is : Three");
    break;
    case 4: 
    printf("The digit in word is : Four");
    break;
    case 5: 
    printf("The digit in word is : Five");
    break;
    case 6: 
    printf("The digit in word is : Six");
    break;
    case 7: 
    printf("The digit in word is : Seven");
    break;
    case 8: 
    printf("The digit in word is : Eight");
    break;
    case 9: 
    printf("The digit in word is : Nine");
    break;
    default:
    printf("Enter the digit in range");
    }
    return 0;
}
    