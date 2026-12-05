#include<stdio.h>
#include<math.h>
int main()

{
    int a,b,c;
    printf("enter first number");
    scanf("%d",&a);

    printf("enter second number");
    scanf("%d",&b);

    c=a%b;
    printf("remaider is: %d",c);
    return 0;
}