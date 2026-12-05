#include<stdio.h> 
 
int main(){
     int a,b;
     printf("enter first number");
     scanf("%d",&a);

     printf("enter second number");
     scanf("%d",&b);

     a*=b;
     printf("the product is:%d",a);

     return 0;
}