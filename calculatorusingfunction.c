#include<stdio.h> 
 
int main(){
    int a ,b ;
    char c;
     int add(int a,int b);
     int sub(int a,int b);
     int mul(int a,int b);
     int div(int a,int b);

     scanf("%d %d %c",&a,&b,&c);

     if(c == '+'){
        printf("%d\n",add(a,b));
     }

    else if(c == '-'){
        printf("%d\n",sub(a,b));
     }

     else if(c == '*'){
        printf("%d\n",mul(a,b));
     }

    else  if(c == '/'){
        if (b != 0){
        printf("%d\n",div(a,b));}
        else {
            printf("invalid inpt");
        }
     }

     else{
        printf("invalid input ");
     }
     
     return 0;
}

int add(int x , int y){
    return x+y;
}
int sub(int x , int y){
    return x-y;
}
int div(int x , int y){
    return x/y;
}
int mul(int x , int y){
    return x*y;
}