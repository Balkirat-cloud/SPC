#include <stdio.h>

int main()
{
    int a = 10, b = 25, c = 15;
    int maximum;

    // Find maximum using ternary operator
    maximum = (a > b) ? ((a > c) ? a : c)
                      : ((b > c) ? b : c);

    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);
    printf("Third number = %d\n", c);
    printf("Maximum number = %d\n", maximum);

    // Type casting between int and float
    int num = 10;
    float result = (float)num / 3;

    printf("\nType Casting:\n");
    printf("Integer value = %d\n", num);
    printf("Float result = %.2f\n", result);

    // Type casting between int and char
    int asciiValue = 65;
    char character = (char)asciiValue;

    printf("Integer value = %d\n", asciiValue);
    printf("Character value = %c\n", character);

    // Type casting from float to int
    float value = 12.75;
    int convertedValue = (int)value;

    printf("Float value = %.2f\n", value);
    printf("Converted integer = %d\n", convertedValue);

    return 0;
}
