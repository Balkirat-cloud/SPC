


//****FOR LOOPS****



/*
#include<stdio.h> 
int main(){
     for(int i=1;i<=100;i = i+1){
        printf("%d\n",i);
     }
     return 0;
}
     
     //i=i+1 could also be written as i++
       #include<stdio.h> 
 
int main(){
     for(int i=1;i<=100;i = i+1){
        printf("hello world\n",i);
     }
     return 0;
}
#include<stdio.h>
int main(){
     for(float i=1.0;i<=10.0;i++){
        printf("%f\n",i);
     }
     for(char ch= 'a'; ch<='z';ch++ ){
      printf("%c\n",ch);
     }
     return 0;
}
//*****infinte loops******
  #include<stdio.h> 
 
int main(){
     for(int i=1;;i = i+1){
        printf("hello world\n",i);
     }
     return 0;}


     // ****WHILE LOOP****


     #include<stdio.h>
     int main()
     {int i = 1;
      while(i<=5){
         printf("%d\n",i);
         i++;
      }
     }
    #include<stdio.h>
    int main()
    {
      int n;
      printf("enter a number :");
      scanf("%d",&n);
      int i=1;
      while(i<=n){
         printf("%d\n",i);
      i++;
      }
    }

    // ****DO WHILE****


    #include<stdio.h>
     int main()
     {int i = 1;
      do{
         printf("%d\n",i);
         i++;
      }while(i<=5);
     }
     
     #include<stdio.h>
     int main()
     {int i = 5;
      do{
         printf("%d\n",i);
         i--;
      }while(i>=1);
     }
     //practice     sum of first n natural numbers:
     #include<stdio.h>
     int main()
     {int i,sum=0;
      for(i=1;i<=5;i++){
         sum =sum+i;
        
      }
      printf("%d",sum);
     }
     // same above queston in reverse
     #include<stdio.h>
     int main()
     {int i,sum=0;
      for(i=5;i>=1;i--){
         sum =sum+i;
        
      }
      printf("%d",sum);
     }
    //same above question with while loop
    #include<stdio.h>
    int main(){
      int  i=1,sum=0;
      while(i<=5){
         sum=sum+i;
         i++;
      }
      printf("%d",sum);
    }
//print the table of 2
#include<stdio.h>
int main()
{
   int i,n,j;

   for(i=1;i<=5;i++){
      j=i*2;
      printf("%d\n",j);
   }
}



//     *********** break statement*************

#include<stdio.h>
int main(){
   int i;
   for(i=1;i<=5;i++){
      if(i==3){
         break;
      }
      printf("%d\n",i);
   }
   printf("end");
   return 0;
}
    // question on brreak ==== print  a number until user enters odd numbers

#include<stdio.h>
int main()
{ int n;
   do
   { printf("enter a number:");
      scanf("%d",&n);
      printf("%d\n",n);
      if(n%2!=0){
         break;
      }

   }
   while(1);
   printf("thankyou");
}
#include<stdio.h>

// multiple of 7 then break
int main()
{ int n;
   do
   { printf("enter a number:");
      scanf("%d",&n);
      printf("%d\n",n);
      if(n%7==0){
         break;
      }

   }
   while(1);
   printf("thankyou");
}
  //    *************** continue statement ***************

  #include<stdio.h>
int main(){
   int i;
   for(i=1;i<=5;i++){
      if(i==3){
         continue;
      }
      printf("%d\n",i);
   }
   printf("end");
   return 0;
}
   
  // print numbers expect 6 from 1-10
#include<stdio.h>
int main(){
   int i;
   for(i=1;i<=10;i++){
      if(i==6){
         continue;
      }
      printf("%d\n",i);
   }
   printf("end");
   return 0;
}
   
  // print all odd  number btw 5 -50 
  #include<stdio.h> 
   
  int main(){
   int i;
       for(i=5;i<=50;i++){
         if(i%2!=0)
         printf("%d\n",i);
       }
       return 0;
  }
       
    //  *****************PATTERN********************
    //  SQUARE PATTERN
    // print a square of count 1 to 4   

    
    #include<stdio.h>
    int main()
    {int n=4;
      
      for(int i=1;i<=n;i++){
         for(int j=1;j<=n;j++){
            printf("%d",j);
         }
         printf("\n");
      }
    }    

     // same code but printing the star instead of numbers
    #include<stdio.h>
    int main()
    {int n=4;
      
      for(int i=1;i<=n;i++){
         for(int j=1;j<=n;j++){
            printf("*");
            printf(" ");
         }
         printf("\n");
      }
    }
      

      // if start loop from 0 instead of 1   then we surely use n-1   in place of   <=n  or   we could use <n

      // same as above 2 question sqaure loop with  printing character instead of the stars and numbers
      #include<stdio.h>
    int main()
    {int n=4;
      
      for(int i=0;i<n;i++){
         char ch='A';
         for(int j=0;j<n;j++){
            printf("%c",ch);
            ch=ch+1;
         }
         printf("\n");
      }
    }    
      
      #include<stdio.h>
    int main()
    {int n=3,num=1;
      
      for(int i=0;i<n;i++){
         for(int j=0;j<n;j++){
            printf("%d",num);
            num++;
         }
         printf("\n");
      }
    }    
      
       #include<stdio.h>
    int main()
    {int n=3;
      char ch='A';
      for(int i=0;i<n;i++){
         
         for(int j=0;j<n;j++){
            printf("%c",ch);
            ch=ch+1;
         }
         printf("\n");
      }
    }   
      
     //TRIANGLE PATTERN 
     #include<stdio.h> 
      
     int main(){
          int n=4;
          for(int i=0;i<n;i++){
            for(int j=0;j<i+1;j++){
               printf("*");
            }
            printf("\n");
          }
          return 0;
     }
     #include<stdio.h> 
      
     int main(){
          int n=4;
          for(int i=0;i<n;i++){
            for(int j=0;j<i+1;j++){
               printf("%d",i+1);
            }
            printf("\n");
          }
          return 0;
     }
    #include<stdio.h> 
      
     int main(){
          int n=4;
          char ch='A';
          for(int i=0;i<n;i++){
            
            for(int j=0;j<i+1;j++){
               printf("%c",ch);
            }
            printf("\n");
            ch++;
          }
          return 0;
     }
    #include<stdio.h> 
     
    int main(){
       int n=4;
       for(int i=0;i<n;i++){
         for(int j=1;j<=i+1;j++){
            printf("%d",j);
         }
            printf("\n");
       }
       return 0;
    }
        

   \\ reverse triangle   


      #include<stdio.h> 
      
     int main(){ int n=4;

          for(int i=1;i<=n;i++){
            for(int j  =i;j>0;j--){
               printf("%d",j);
            }
            printf("\n");
          }

          return 0;
     }


          #include<stdio.h> 
      
     int main(){ int n=4,num=1;

          for(int i=0;i<n;i++){
            for(int j=0;j<i+1;j++){
              
                printf("%d",num);
                num++;
            }
            
            printf("\n");
          }

          return 0;
     }
            

     // flyods triangle   


          #include<stdio.h> 
      
     int main(){ char ch='A';
     int n=4;
     for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            
            printf("%c",ch);
            ch++;
        }
        printf("\n");
     }

          return 0;
     }
     
    


     //    inverted triagle


     #include<stdio.h> 

     int main(){
        int n=4;
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                printf(" ");
            }
            for(int j=0;j<n-i;j++){
                printf("%d",i+1);
            }
            printf("\n");
        }
          return 0;
     }
          


          //   PYRAMIDS    



   #include<stdio.h> 
           
          int main(){
             int n=4;
             for(int i=0;i<n;i++){
               for(int j=0;j<n-i-1;j++){
                  printf(" ");
               }
               for(int j=1;j<=i+1;j++){
                  printf("%d",j);
               }
               for(int j=i;j>0;j--){
                  printf("%d",j);
               }
              
               
               printf("\n");
             }
             return 0;
          }



          //******HOLLOW  DIAMOND  PATTERN   


          #include<stdio.h> 
           
          int main(){
            int n=4;
             for(int i=0;i<n;i++){
               for(int j=0;j<n-i-1;j++){
                  printf(" ");
                 
               }
                printf("*");
               if(i != 0 ){
               for(int j=0;j<2*i-1;j++){
                  printf(" ");
                  
               }
            printf("*");
            }

             printf("\n");}

             for(int i=0;i<n-1;i++){
               for(int j=0;j<i+1;j++){
                  printf(" ");
               }
               printf("*");
               if (i!=n-2){

               for(int j=0;j<2*(n-i)-5;j++){
                  printf(" ");
               }
               printf("*");

               }
               printf("\n");
             }
             
             return 0;
          }
             */
            