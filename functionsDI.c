#include<stdio.h> 
 
int main(){
     int a, b, c =12 ; 
     scanf("%d" , &a) ; 
     scanf("%d" , &b) ; 
    int sub(int a, int b );
     int sum(int a , int b, int c) ; 
     int su = sub(a,b);
     int s = sum(a , b ,c) ; 
     printf("%d" , s) ; 
    
     return 0;
}

int sum(int a, int b , int c){
    return a + b + c ; 
}
int sub

