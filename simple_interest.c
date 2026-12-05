#include <stdio.h>
int main()
{
    int principle, time;
    float simple_interest, rate;

    printf("Input principle:");
    scanf("%d", &principle);
    
    printf("Input time:");
    scanf("%d", &time);
    
    printf("Input rate:");
    scanf("%f", &rate);
    
    printf("principle is %d and time is %d and rate is %f \n", principle, time , rate);
    
    simple_interest = (principle * time * rate) / 100;
    
    printf("simple_interest is %.2f\n", simple_interest);
    
    return 0;
}