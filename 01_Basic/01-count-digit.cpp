// To count the number of digits in a number
// 1. Enter a number
// 2. Initialize count to 0
// 3. While the number is greater than 0, divide the number by 10
// 4. Increment count by 1
// 5. Print the count
// INPUT : 12345
// OUTPUT : 5

#include <stdio.h>
int main()
{
    int num , count = 0;
    printf("Enter a number : ");
    scanf("%d",&num);
    for(; num > 0; )
    {
        count++;
        num = num / 10;
    }
    printf("The number of digits in the number is : %d\n",count);
}