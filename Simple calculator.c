#include <stdio.h>
#include <conio.h>

int main()
{
    char ope;
    int a,b;
    printf("Enter a operation\n");
    scanf("%c",&ope);
    printf("Enter two numbers\n");
    scanf("%d%d",&a,&b);
    switch (ope)
    {
    case'+':
        printf("%d+%d=%d",a,b,a+b);
        break;

    case'-':
        printf("%d-%d=%d",a,b,a-b);
        break;

    case'*':
        printf("%d*%d=%d",a,b,a*b);
        break;

    case'%':
        printf("%d/%d=%d,a,b,a/b");

    default:
        printf("Enter a valid operation");
    }
return 0;

}



