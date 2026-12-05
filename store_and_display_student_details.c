#include<stdio.h> 
 
int main(){
     char name [50] ;
     int age;
     int roll_no;
     printf("enter students name:");
     fgets(name,sizeof(name),stdin);

     printf("enter students age:");
     scanf("%d",&age);

     printf("enter students roll no: ");
     scanf("%d",&roll_no);

     printf("\nstudents name is: %s",name);
     printf("students age is: %d\n",age);
     printf("students roll no is: %d\n",roll_no);
     return 0;
}