     #include<stdio.h> 
     
     int main(){
          printf("%d\n",4>3&&5>2);
          printf("%d\n",5>2&&4>5);


          //or operator;
          printf("%d\n",5>2||5>7);
          printf("%d\n",1>2||6>7);
          printf("%d\n",5>3||5>2);

          // ! not ;

          printf("%d\n",!5>4);

          // asignment operators
          int a=1,b=4;
          a=a+b;
          printf("%d\n",a);
          
          // here first a becomes =5 then we write a=a+bto a=+b which means a=a+b  a=5+4
          a+=b;
          printf("%d\n",a);
          a*=b;
          printf("%d\n",a);
          a-=b;
          printf("%d\n",a);
          a/=b;
          printf("%d\n",a);
          a%=b;
          printf("%d\n",a);
          return 0;
     }