#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter three numbers: ");
    scanf("%d%d%d",&a,&b,&c);
    switch (a==b)
    {
        case 1:
        switch (b==c)
        {
            case 1:
            printf("All number are same : %d",a);
            break;
            case 0: // compare
            switch (a>c)
            {
            case 1:
            printf("First and second numbers (%d) are equal and greatest ", a);
            break;
            case 0:
            printf("%d is greatest", c);
             break;
            }
            break; //case 0
        }
        break; //case 1
    case 0:
     switch (a>b)
     { 
        case 1:
        switch (a==c)
        {
        case 1:
        printf("First and third numbers (%d) are equal and greatest", a);
        break;
        case 0:
        switch (a>c)
        {
            case 1:
            printf("%d is greatest", a);
            break;
            case 0:
            printf("%d is greatest", c);
            break;
        }
        break; //case 0
    }
    break; //case 1 

case 0: //
switch (b==c)
{
    case 1:
printf("Second and third numbers (%d) are equal and greatest", b);
break;
case 0:
switch (b>c)
{
    case 1:
    printf("%d is greatest", b);
    break;
    case 0:
    printf("%d is greatest", c);
    break;
}
break;
}
break;
}
break;
}
return 0;
}