#include<stdio.h> 
 
int main(){
     int a , b ; 
     printf("ENter a: ") ;
     scanf("%d" , &a) ; 
     printf("ENter b: ") ;
     scanf("%d" , &b) ; 

     printf("The smallest is :" ) ; 
     printf("%d" , (a < b ? (a) : b)) ; 
     return 0;
}