#include <stdio.h>

int main() {
    int n, temp, sum, rem;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 9) {
        sum = 0;
        while (temp > 0) {
            rem = temp % 10;
            sum = sum + rem;
            temp = temp / 10;
        }
        temp = sum;
    }

    if (temp == 1) {
        printf("%d is a Magic Number.\n", n);
    } else {
        printf("%d is not a Magic Number.\n", n);
    }

    return 0;
}