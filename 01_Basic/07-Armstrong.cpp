// To check whether a given number is Armstrong number or not
// 1. Enter a number
// 2. Initialize sum to 0
// 3. While the number is greater than 0, get the last digit of the
   // number using modulus operator 
// 4. Calculate the cube of the last digit and add it to sum
// 5. Divide the number by 10 to remove the last digit

#include <stdio.h>
int main()
{
    int n ,temp,pow,count=0,rem,sum=0;
    printf("Enter a number : ");
    scanf("%d",&n);
    temp = n; 
    for(; n>0;n=n/10) // Count the number of digits in the number
    {
        count ++;
    } 
    n = temp; // Reset n to the original number
    for (;n>0;n=n/10) // Calculate the sum of the cubes of the digits
     { 
         rem = n%10;
        pow = 1;
    for(int i=1; i<=count; i++)
    {
        pow = pow * rem;
    }
    sum = sum + pow;
}
if(sum == temp) // Check if the sum is equal to the original number
    printf("%d is an Armstrong number\n",temp);
    else
    printf("%d is not an Armstrong number\n",temp);
     return 0;
 } //example: 153 = 1^3 + 5^3 + 3^3 = 153
 //example: 9474 = 9^4 + 4^4 + 7^4 + 4^4 = 9474