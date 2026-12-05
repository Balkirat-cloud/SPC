#include<stdio.h> 
 
int main(){
     int a,b;
     printf("enter first integer:");
     scanf("%d",&a);

     printf("enter second integer:");
     scanf("%d",&b);

     if(a>b){
        printf(" the greater is %d",a);
     }
     else{
        printf(" the greater is %d",b);
     }
     return 0;
}