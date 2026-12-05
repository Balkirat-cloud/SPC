#include <stdio.h>

int main()
{
    int a = 10, b = 3;
    int x = 5;
    int p = 5, q = 3;

    // Arithmetic operators
    printf("Arithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational operators
    printf("\nRelational Operations:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    // Logical operators
    printf("\nLogical Operations:\n");
    printf("(a > b) && (p > q) = %d\n",
           (a > b) && (p > q));
    printf("(a < b) || (p > q) = %d\n",
           (a < b) || (p > q));
    printf("!(a > b) = %d\n", !(a > b));

    // Assignment operators
    printf("\nAssignment Operations:\n");
    x += 2;
    printf("x += 2: %d\n", x);
    x -= 1;
    printf("x -= 1: %d\n", x);

    // Increment and decrement
    printf("\nIncrement/Decrement:\n");
    printf("Original x = %d\n", x);
    printf("Increment x = %d\n", ++x);
    printf("Decrement x = %d\n", --x);

    // Bitwise operators
    printf("\nBitwise Operations:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
