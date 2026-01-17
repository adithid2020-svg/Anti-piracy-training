#include<stdio.h> //proper output not found!!!
int main()
{
    int a,b,temp;
    printf("Enter the values of a and b =");
    scanf("%d%d",&a,&b);
    printf("the values of a and b before swapping are :%d%d\n",a,b);
    temp = a;
    a = b;
    b = temp;
    printf("the values of a and b after swapping are: %d%d\n",a,b);
    return 0;
}
