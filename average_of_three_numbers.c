#include<stdio.h> 
 
int main(){
     float num1,num2,num3,average;
     printf("enter a first float:");
     scanf("%f",&num1);
    
     printf("enter second float:");
     scanf("%f",&num2);

     printf("enter third float:");
     scanf("%f",&num3);

     average=(num1+num2+num3)/3;
     printf("the average is:%f\n",average);
     return 0;
}