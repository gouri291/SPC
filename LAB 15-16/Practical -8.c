#include <stdio.h>

int main()
{
    int a, b, c, max;

    // Input three numbers
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Find maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("\nMaximum number = %d\n", max);

    // Type casting
    int num = 10;
    float f;

    // Implicit type casting
    f = num;
    printf("\nImplicit Casting:\n");
    printf("Integer value = %d\n", num);
    printf("Float value = %.2f\n", f);

    // Explicit type casting
    float x = 15.75;
    int y = (int)x;

    printf("\nExplicit Casting:\n");
    printf("Float value = %.2f\n", x);
    printf("Integer value = %d\n", y);

    // Integer to character
    int ascii = 65;
    char ch = (char)ascii;

    printf("\nInteger to Character:\n");
    printf("Integer value = %d\n", ascii);
    printf("Character value = %c\n", ch);

    // Character to integer
    char letter = 'B';
    int value = (int)letter;

    printf("\nCharacter to Integer:\n");
    printf("Character value = %c\n", letter);
    printf("Integer value = %d\n", value);

    // Float to character
    float decimal = 66.5;
    char character = (char)decimal;

    printf("\nFloat to Character:\n");
    printf("Float value = %.2f\n", decimal);
    printf("Character value = %c\n", character);

    return 0;
}
