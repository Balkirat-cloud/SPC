#include<stdio.h> 
 
int main(){
     int a,b,c;   
     printf("enter first integer:");
     scanf("%d",&a);

     printf("enter second integer: ");
     scanf("%d",&b);

     printf("before swap\n",a);

     printf("value of a=\t",a);
     printf("value of b=\t",b);

     c=a;
     a=b;
     b=c;
      printf("after swap\n");
      printf("value of a= %d\n",a);
      printf("value of b= %d\n",b);  

     return 0;
}