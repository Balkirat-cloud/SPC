#include<stdio.h> 
 
int main(){
     float base,height,area;
     
     printf("enter the base of triangle:");
     scanf("%f",&base);

     printf("enter the height of triangle:");
     scanf("%f",&height);

     area=(base*height) / 2;

     printf("\narea of triangle=%.2f", area);
     return 0;
}