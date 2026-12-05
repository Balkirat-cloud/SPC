#include<stdio.h> 
#include<stdbool.h>
 
int main(){
     int a;
     printf("enter a number");
     scanf("%d",&a);
     bool check = (a >= 1) && (a <= 100) ;
     printf("%d" , check) ;
     return 0;
}