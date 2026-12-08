Aim: Evaluate the following equations: (i) V = u + at (ii) S = ut + 1/2
at^2 (iii) T = 2a + sqrt(b) + 9c (iv) H = sqrt(b^2 + p^2)

Program:

#include <stdio.h> #include <math.h>

int main() { double u, a, t, b, c, p; double V, S, T, H;

    printf("Enter values of u, a, t, b, c and p:\n");
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);

    // (i) V = u + at
    V = u + a * t;

    // (ii) S = ut + 1/2 at^2
    S = u * t + 0.5 * a * t * t;

    // (iii) T = 2a + sqrt(b) + 9c
    T = 2 * a + sqrt(b) + 9 * c;

    // (iv) H = sqrt(b^2 + p^2)
    H = sqrt(b * b + p * p);

    printf("\nResults:\n");
    printf("(i) V = %.2lf\n", V);
    printf("(ii) S = %.2lf\n", S);
    printf("(iii) T = %.2lf\n", T);
    printf("(iv) H = %.2lf\n", H);

    return 0;

}

Sample Input: 5 2 3 16 4 3

Sample Output: Results: (i) V = 11.00 (ii) S = 24.00 (iii) T = 48.00
(iv) H = 16.28

Explanation: - #include <math.h> provides mathematical functions such as
sqrt(). - double stores decimal values with good precision. - scanf()
reads the six input values. - The * operator performs multiplication. -
sqrt() calculates the square root. - The expression 0.5 * a * t * t
represents one-half multiplied by a and t squared. - 0.5 is used instead
of 1/2 because 1/2 performs integer division in C and evaluates to 0. -
For GCC, compile with the math library linked: gcc program.c -o program
-lm
