#include<stdio.h> 
 
int main()
{
     float length,width,area;
     printf("enter length");
     scanf("%f",&length);

     printf("enter width");
     scanf("%f", &width);

     area=width*length;

     printf("area %f",area);

     return 0;
}