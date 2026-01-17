#include<stdio.h>
int main()
{
    int n,numbers,sum=0,count=0;
    float average;

    printf("enter the value of n:\n");
    scanf("%d",&n);
    while(count<=n)
    {
    printf("enter the value of n one by one:\n");
    scanf("%d",&numbers);
    sum=sum+numbers;
    count=count+1;
}
   average=sum/n;
   printf("sum of %d numbers is =%d",n,sum);
   printf("average of %d numbers is = %.2f",n,average);}
   return 0;
}
