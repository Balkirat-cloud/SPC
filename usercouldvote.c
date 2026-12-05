#include<stdio.h> 
 
int main(){
    int age;
     printf("enter age\t");
     scanf("%d",&age);

     age>=18?printf("person could vote\n"):printf("person could not vote");
     return 0;
}