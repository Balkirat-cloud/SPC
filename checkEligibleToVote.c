#include<stdio.h> 
#include<stdbool.h> 
int main(){
     int age;
     scanf("%d",&age);
     bool check = age>=18;
     printf("%d",check);
     return 0;
}