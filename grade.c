#include<stdio.h> 
 
int main()
{    
    int a ;
    printf("Enter your score");
    scanf("%d",&a);
    if ( a>100 || a<0)
    {
        printf("invalid");
    }
    else if (a>=75)
     {printf ("Grade A");}
      else if (a>=50)
     {printf ("Grade B");}
      else if (a>=35)
     {printf ("Grade C");}
      else if (a>=0)
     {printf ("Grade D");}
                                                                                                                                                             

     return 0;
}