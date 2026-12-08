AIM

Create a C program using a while loop to calculate and print the sum of
the first n natural numbers.

SOURCE CODE

#include <stdio.h>

int main() { int n, i = 1, sum = 0;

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

SAMPLE OUTPUT

Enter a number: 10 Sum of first 10 natural numbers = 55

ANOTHER EXAMPLE

Enter a number: 5 Sum of first 5 natural numbers = 15

Calculation: 1 + 2 + 3 + 4 + 5 = 15

EXPLANATION

1.  #include <stdio.h> Includes the standard input/output library
    required for printf() and scanf().

2.  int n, i = 1, sum = 0;

    -   n stores the number entered by the user.
    -   i is the loop counter and starts at 1.
    -   sum stores the running total and starts at 0.

3.  scanf(“%d”, &n); Accepts an integer from the user.

4.  while (i <= n) Repeats the loop while i is less than or equal to n.

5.  sum = sum + i; Adds the current value of i to sum.

6.  i++; Increases i by 1 after each iteration.

7.  printf() Displays the final sum.

8.  return 0; Ends the program successfully.
