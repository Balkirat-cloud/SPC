

/*#include<stdio.h> //funtion prototype/declaration
 void printHello();

int main(){
    printHello();//function call
    printHello();
    printHello();
    printHello();
    return 0;
}
    //funtion defination
    void printHello(){
    printf("Hello!\n");
    printf("my name is balkirat singh somal\n");
    
}
    
   #include <stdio.h>
   void printhello();
void printgoodbye();

int main(){
    printhello();
    printgoodbye();
    return 0;

}
 void printhello(){
    printf("Hello!\n");
  
 }
  void printgoodbye(){
    printf("goodbye\n");
  
 }

 */

 #include<stdio.h> 
  void namaste();
  void bonjour();

 int main(){
     printf("Enter i for indian uder and f for french user");
     char ch;
     scanf("%c",&ch);
     if (ch == 'i'){
        namaste();

     }
     else if(ch == 'f'){
        bonjour();
     }
     return 0;
 }

 void namaste(){

 
  printf("namaste");  
 }

 void bonjour(){
    printf("bonjour");
 }
    