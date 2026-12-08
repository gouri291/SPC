#include <stdio.h>   // Preprocessor directive: includes standard input/output library

#define PI 3.14159   // Macro to define a constant
#define AGE 18       // Macro to define an integer constant

int main()
{
    float radius = 5.0;
    float area;

    // Calculate the area of a circle
    area = PI * radius * radius;

    printf("Value of PI = %f\n", PI);
    printf("Age = %d\n", AGE);
    printf("Radius = %.2f\n", radius);
    printf("Area of circle = %.2f\n", area);

    /* 
       This is a multi-line comment.
       The compiler ignores these lines.
    */

    return 0;
}
