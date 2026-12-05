#include<stdio.h> 
 
int main(){
     int a;
     printf("enter your score");
     scanf("%d",&a);

     if (a>100 || a<0)
     { 
        printf("invalid ");
    }
     else  if(a>=75)
     {printf("grade A");
    }
     else if (a>=50)
     { printf("grade B");
    }
    else if (a>=35)
    {  printf("grade C");
    }
    else (a>=0)
    {printf("grade D";
    )}
     return 0;
}