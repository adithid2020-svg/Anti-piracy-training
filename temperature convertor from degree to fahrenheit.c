#include<stdio.h>
#include<conio.h>
int main()
{
    float celsius,fahrenheit;
    printf("Enter the value from celsius: ");
    scanf("%f",&celsius);
    fahrenheit =(9/5* celsius) +32;
    printf("the value of %f is %f.",celsius,fahrenheit);
    return 0;
}
