#include<stdio.h> 
 
int main(){
     int a = 9 , b = 10 ; 
     int sub(int a, int b);
    
     printf("%d\n",sub(a,b));


     return 0;
}
int sub(int x , int y ){
    return x-y;
}