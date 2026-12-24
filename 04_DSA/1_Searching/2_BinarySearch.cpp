#include <stdio.h>
int main() {
    int n;
    printf("Enter the size of the array : ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements of the array :\n", n);
    {
        for(int i = 0 ; i<n; i++)
    scanf("%d",&arr[i]);
    }
    printf("The elements of the array are : ");
    { 
        for(int i = 0 ; i<n; i++)
        printf("%d ", arr[i]);
    }
    int lb=0,ub=n-1,me,sec;
    int found =0;
    printf("\nEnter the element to be searched : ");
    scanf("%d",&sec); 
    {
        while(lb<=ub)
        {
        me = (lb+ub)/2;
            if(arr[me]==sec)
            {
            printf("\nFound element at index : %d",me);
            found=1;
            break;
            }
            if(arr[0] <= arr[n-1]) // ascending order
            {    
                if(arr[me]<sec)
                {
                    lb = me+1;
                }
                else
                {
                    ub = me-1;
                }
            }
            else // descending order
            {
                if(arr[me]>sec)
                {
                    lb = me+1;
                }
                else
                {
                    ub = me-1;
                }
            }
        }
            if(found==0)
            {
                printf("Element not found in the array.\n");
            }
        }
        return 0;
    }