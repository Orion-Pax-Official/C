#include <stdio.h>
    class abc;
    class pqr 
    {
        public:
        abc input(abc);
        void output(abc);
    };
    class abc
    {
        int n;
        friend abc pqr::input(abc a1);
        friend void pqr::output(abc a1);
    };
    abc pqr :: input(abc a1)
    {
        printf("Enter value of n");
        scanf("%d",&a1.n);
        return a1;
    }
        void pqr::output(abc a1)
        {
            printf("\n %d",a1.n);
        }
        int main()
        {
            pqr z;
            abc x;
            x=z.input(x);
            z.output(x);
            return 0;
        }