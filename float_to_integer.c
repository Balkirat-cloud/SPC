#include<stdio.h> 
 
int main(){
     float percentage=85.5;
     int finalized_marks;

     finalized_marks=(int) percentage;
     printf("orignal float value:%f\n",percentage);
     printf("integer finalized marks:%d\n",finalized_marks);
     return 0;
}