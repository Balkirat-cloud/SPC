#include<stdio.h> 
 
int main(){
     int a,b;

     printf("enter first number:");
     scanf("%d",&a);

     printf("enter second number:");
     scanf("%d",&b);

     if(a>b){
        printf("%d is the greatest\n",a);
     }
     else if (b>a){
        printf("%d is the greatest\n",b);
     }
     else{
        printf(" both are equal ");
     }
     return 0;
}