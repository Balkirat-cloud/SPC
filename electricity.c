#include<stdio.h> 
 
int main(){
    float units,Bill;
 printf("Enter units used");
 scanf("%f",&units);

 if (units<=100)
 {
    Bill=((units*2 )+100);
 printf("The bill is %.2f\n",Bill);
}

  else if(units<=300)
 {
    Bill=((100*2)+((units-100)*3)+100);
 printf("The bill is %.2f\n",Bill);
}

 else if (units<=600)
 {
    Bill=((100*2)+(200*3)+((units-300)*5)+100);
 printf("The bill is %.2f\n",Bill);
}

 else
 {
    Bill=((100*2)+(200*3)+(300*5)+((units-600)*8) +100);
 printf("The bill is %.2f\n",Bill);
}


     return 0;
}