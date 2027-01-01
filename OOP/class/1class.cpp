#include <stdio.h>
class abc // class
{
    int a,b,c;
    public:
        void input()
        {
            printf("Enter the value of x : ");
            scanf("%d",&a);
             printf("Enter the value of y : ");
            scanf("%d",&b);
             printf("Enter the value of z : ");
            scanf("%d",&c);
        }
        void output()
        {
            printf("The value of x is %d",a);
            printf("\nThe value of y is %d",b);
            printf("\nThe value of z is %d",c);
        }
};
int main()
{
    abc p; //object
    p.input();
    p.output();
    return 0;
}