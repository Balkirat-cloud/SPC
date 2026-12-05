#include <stdio.h>
int main()
{
    float a,b,sum,sub,mul,div;
    
    printf("enter first number:");
    scanf("%f",&a);
    printf("enter second number:");
    scanf("%f",&b);
    sum=a+b;
    sub=a-b;
    div=a/b;
    mul=a*b;
    printf("the sum is:%.2f\n",sum);
    printf("the subtraction is:%.2f\n",sub);
    printf("the division is:%.2f\n",div);
    printf("the multiplication is:%.2f\n",mul);

    return 0;


}