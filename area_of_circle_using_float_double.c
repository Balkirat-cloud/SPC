#include<stdio.h> 
 
int main(){
     float radius_float;
     float area_float;

     double radius_double;
     double area_double;

     printf("enter radius for float:");
     scanf("%f",&radius_float);
     area_float=(22.0/7.0)*radius_float*radius_float;
     
     printf("enter radius for double:");
     scanf("%lf",&radius_double);
     area_double=(22.0/7.0)*radius_double*radius_double;

     printf("area of float:%f\n",area_float);
     printf("area of double:%lf\n",area_double);
     
     return 0;
}