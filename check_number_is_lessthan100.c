#include<stdio.h> 
 
int main(){
     int a;
      
     printf("enter a number");
     scanf("%d",a);

     if(a<100){
      printf("number is less than 100");
     }
     else{
        printf("number is greater than 100");
     }

     return 0;
}