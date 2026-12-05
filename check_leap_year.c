#include<stdio.h> 
#include<stdbool.h> 
int main(){
     int year;
     scanf("%d",&year);
     bool check = (year%400==0) || (year%4==0 && year % 100 != 0);
     printf("%d",check);
     return 0;
}