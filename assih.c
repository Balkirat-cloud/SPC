#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, T;

    printf("Enter value of a: ");
    scanf("%f", &a);

    printf("Enter value of b: ");
    scanf("%f", &b);

    printf("Enter value of c: ");
    scanf("%f", &c);

    T = 2 * a + sqrt(b) + 9 * c;

    printf("Value of T = %.2f", T);

    return 0;
}