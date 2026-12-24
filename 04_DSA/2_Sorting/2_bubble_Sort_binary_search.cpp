#include <stdio.h>
#include <math.h>
int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter %d elements of the array (in any order):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    // 1. Sort the array in ascending order using Bubble Sort
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    // Print the sorted array so you can see the new index positions
    printf("The sorted array is:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    // 2. Binary Search on the sorted array
    int lb = 0, ub = n - 1, me, sec;
    int found = 0;
    printf("Enter the element to be searched: ");
    scanf("%d", &sec);
    while (lb <= ub) {
        me = (lb + ub) / 2;
        if (arr[me] == sec) {
            printf("Found element at index %d (in the sorted array)\n", me);
            found = 1;
            break;
        }
        else if (arr[me] < sec) {
            lb = me + 1;
        }
        else {
            ub = me - 1;
        }
    }
    if (found == 0) {
        printf("Element not found in the array.\n");
    }
    return 0;
}