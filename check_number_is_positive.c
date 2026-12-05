#include<stdio.h> 
 
int main(){
     int a;
     printf("enter a integer");
     scanf("%d",&a);

     if(a>=0){
        printf("a is positive %d",a);
     }
     else{
        printf("a is negative%d");
     }
     return 0;
}