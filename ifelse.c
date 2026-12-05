#include<stdio.h> 
 
int main(){
     int age;
     printf("enter age:");
     scanf("%d",&age);
     if(age>18){
        printf("adult\n");
        printf("they can vote\n");
        printf("the can drive");
     }
     else{
        printf("not adult\n");
        printf("the cannot vote");
        printf("the cannot drive");
     }
     return 0;
}