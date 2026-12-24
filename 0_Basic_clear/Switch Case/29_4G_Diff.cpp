#include <stdio.h>
int main()
{
    int a,b,c,d;
    printf("Enter four numbers: ");
    scanf("%d%d%d%d",&a,&b,&c,&d);
        switch (a>b)
        { 
        case 1: ///////////////////////////////////////////////////
        {
        switch (a>c)
        {
        case 1:
        {
            switch (a>d)
            {
            case 1: 
            printf("%d is greatest number", a);
            break;
            case 0:
            printf("%d is greatest number ",d);
            break;
            }
        }
        break;
        case 0 : ////////////////
        {
            switch (b>c)
            {
            case 1:
            switch (b>d)
            {
                case 1:
                printf("%d is greatest number ",b);
                break;
                case 0:
                printf("%d is greatest number ",d);
                break;
            }
            break;
            case 0 :
            
            
            }
        }
           