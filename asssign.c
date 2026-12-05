#include <stdio.h>
#include <math.h>

int main()
{
    float H, b, p;

    printf("Enter value of b: ");
    scanf("%f", &b);

    printf("Enter value of p: ");
    scanf("%f", &p);

    H = sqrt((b * b) + (p * p));

    printf("The value of H = %.2f", H);

    return 0;
}