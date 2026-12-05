#include<stdio.h> 
 
int main(){
     int age,passed;
     int valid_driving_license;
     printf("enter age");
     scanf("%d",&age);
     printf("have you passed driving test ?(1 for yes ,2for no)\t");
     scanf("%d",&passed);
     printf("do you have valid driving license ?(1 for yes,0for no)\t");
     scanf("%d",&valid_driving_license);

     age>=18 && passed==1 && valid_driving_license==1?printf("eligible for driving license"):printf("not eligiblez for driving licence");
     return 0;
}