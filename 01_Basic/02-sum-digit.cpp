// To find sum of digits of present in given a number using for statement
// 1. Enter a number
// 2. Initialize sum to 0
// 3. While the number is greater than 0, get the last digit of the
    number using modulus operator
// 4. Add the last digit to sum
// 5. Divide the number by 10 to remove the last digit
 
#include <stdio.h>
int main()
{
    int num , sum=0, rem;
    printf("Enter a number : ");
    scanf("%d",&num);
    for(; num>0;)
    {
        rem = num % 10;
        //  for example num = 123
        //  by use long division method to get quotient
        //  bcoz both number are integers so :
        //  Reminder =  dividend - (divisor * quotient)
        //  Reminder = 123 - (10 * 12) = 3 // very imprtant to understand this concept 
        sum = sum + rem;
        num = num / 10;
    }
    printf("Sum of digits is : %d\n",sum);
}
