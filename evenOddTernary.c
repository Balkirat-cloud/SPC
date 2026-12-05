#include<stdio.h> 
 
int main(){
     int a , b ; 
     printf("ENter a number: ") ;
     scanf("%d" , &a) ; 
     

     printf("The number is :" ) ; 
     printf("%s" , ((a%2  == 0 )  ? ("even") : "odd")) ; 
     return 0;
}