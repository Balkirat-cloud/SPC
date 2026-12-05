#include<stdio.h>
#include<stdbool.h>
int main()
{
    int marks,attendance;
    printf("enter marks");
    scanf("%d",&marks);

    printf("enter attentance");
    scanf("%d",&attendance);

    bool check = (marks>=40)&& (attendance>=75) ;
    printf("%d",check);
    return 0;
    

    
}