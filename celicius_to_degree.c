#include<stdio.h>
int main()
{
    float celcius,farenhite;

    printf("enter celcius;");
    scanf("%f",&celcius);

    farenhite=(celcius*9/5) +32;
    printf("farenhite=%.2f",farenhite);
    return 0;


}