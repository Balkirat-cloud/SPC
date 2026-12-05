#include<stdio.h> 
 
int main(){
     int size_of_int=sizeof(int);
     int size_of_char=sizeof(char);
     int size_of_float=sizeof(float);

     printf("%d\n",size_of_int);
     printf("%d\n",size_of_char);
     printf("%d\n",size_of_float);
     return 0;
}