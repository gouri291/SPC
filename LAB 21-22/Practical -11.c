#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    // Input number
    printf("Enter a number: ");
    scanf("%d", &n);

    // Calculate sum using while loop
    while (i <= n)
    {
        sum = sum + i;
        i++;
    }

    // Display result
    printf("Sum of first %d natural numbers = %d\n", n, sum);

    return 0;
}
