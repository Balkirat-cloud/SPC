#include<stdio.h> 
 #include<stdbool.h>
int main(){
     char balkirat;
     scanf("%c",&balkirat);
     bool sehaj= (balkirat == 'a') || (balkirat == 'e') || (balkirat == 'i' ) || (balkirat == 'o') || (balkirat == 'u');
     printf("%d",sehaj);

     return 0;
}