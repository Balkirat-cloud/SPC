/*#include<stdio.h> 
int a=10,b=5,c;
 int product(intx,inty);
int main (void){
    
    c = product(a,b);

    printf("%i\n",c);

     
     return 0;
}
int product(int x,int y){
    return (x*y);
}
#include <stdio.h>


int calculateSquare(int number) {
    int result;
    result = number * number; 
    return result;            
}

int main() {
    int userNumber, squaredNumber;


    printf("Enter any integer: ");
    scanf("%d", &userNumber);

    squaredNumber = calculateSquare(userNumber);

    printf("The square of %d is: %d\n", userNumber, squaredNumber);

    return 0;
}


#include<stdio.h> 
int  a ,b;

int square(int a);
int main(void){
    printf("enter a number ");
scanf("%d",&a);
     b= square(a);
     printf("%i\n",b);
     return 0;
} 
int square (int a)
{
return(a*a);
}*/
#include<stdio.h> 
 
int fun(int a,int b){
    a=a+b;
    b=a-b;
    return a+b;
}
int main(){
    int x=5,y=3;
    printf("%d%d%d",fun(x,y),x,y);
     
     return 0;
}