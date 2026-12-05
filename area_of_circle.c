#include<stdio.h> 
 
int main()
{
     float radius,area,circumference;

     printf(" enter radius");
     scanf("%f",&radius);

     area = (22/7)*radius*radius;
     circumference=2*(22/7)*radius;
     printf("area %.2f\n",area);
     printf("circumferece %.2f",circumference);
     return 0;
}
