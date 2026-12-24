//1. Enter the number of rows and columns of the matrices
//2. Enter the elements of the first matrix
//3. Enter the elements of the second matrix
//4. Add the corresponding elements of the two matrices and store in a third matrix
#include <stdio.h>
int main()
{
    int i,j,rows,cols;
    int a[10][10],b[10][10],c[10][10];
    printf("Enter the number of rows : ");
    scanf("%d",&rows);
    printf("Enter the number of columns : ");   
    scanf("%d",&cols);
    printf("Enter the elements of first matrix : \n");
    for(i=0;i<rows;i++)
    {
        for(j=0;j<cols;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter the elements of second matrix : \n");
    for(i=0;i<rows;i++)
    {
        for(j=0;j<cols;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    printf("Sum of the matrices : \n");
    for(i=0;i<rows;i++)
    {
        for(j=0;j<cols;j++)
        {
            c[i][j]=a[i][j]+b[i][j];
            printf("%d ",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}