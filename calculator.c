#include<stdio.h>
int main()
{
    int a,b,resultadd,resultsub,resultmul,resultdiv,resultmod,ch;
    printf("enter the number for desired operation\n");
    printf("(1.addition, 2.subtraction, 3.multiplication, 4.division, 5.modulus)= ");
    scanf("%d",&ch);
    printf("enter the values of a and b:   ");
    scanf("%d%d",&a,&b);
    switch(ch)
    {
    case1:
        resultadd=a+b;
        printf("result:%d",resultadd);
        break;

    case2:
        resultsub=a-b;
        printf("result:%d",resultsub);
        break;

    case3:
        resultmul=a*b;
        printf("result:%d",resultmul);
        break;

    case4:
        resultdiv=a/b;
        printf("result:%d", resultdiv);
        break;

    case5:
        resultmod=a%b;
        printf("result:%d",resultmod);

    default:
        printf("invalid input");
    }
}
