#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("enter first number:");
    scanf("%d",&a);

    printf("enter second number:");
    scanf("%d",&b);

    printf("enter third number: ");
    scanf("%d",&c);

    d=(a+b+c)/3;

    printf("the average is : %d",d);

    return 0 ;
}