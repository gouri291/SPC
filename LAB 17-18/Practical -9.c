#include <stdio.h>
#include <math.h>

int main()
{
    double u, a, t, b, c, p;
    double V, S, T, H;

    // Input values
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

    // Display results
    printf("\nResults:\n");
    printf("(i) V = %.2lf\n", V);
    printf("(ii) S = %.2lf\n", S);
    printf("(iii) T = %.2lf\n", T);
    printf("(iv) H = %.2lf\n", H);

    return 0;
}
