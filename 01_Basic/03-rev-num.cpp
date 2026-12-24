// To reverse a given number using for statement
// 1. Enter a number
// 2. Initialize reversed number to 0
// 3. While the number is greater than 0, get the last digit of the
   // number using modulus operator
// 4. Multiply the reversed number by 10 and add the last digit
// 5. Divide the number by 10 to remove the last digit
 
#include <stdio.h>
int main()
{
    int num ,rem,rev=0;
    printf("Enter a number : ");
    scanf("%d",&num);
    for(; num>0;)
    {
        rem = num%10;
        rev = rev*10 + rem;
        num = num/10;   
    }
    printf("Reversed number is : %d\n",rev);
}
    