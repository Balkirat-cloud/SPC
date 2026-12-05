#include<stdio.h> 
 
int main(){
     int age;
     float salary;
     char grade;

     printf("enter a character:");
     scanf("%c",&grade);

     printf("enter a integer:");
     scanf("%d",&age);

     printf("enter a float:");
     scanf("%f",&salary);

     printf("character:%c\n",grade);
     printf("integer:%d\n",age);
     printf("float:%f\n",salary);
     return 0;
}