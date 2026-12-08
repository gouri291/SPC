// a) Print the first 10 fibonacci numbers
#include <stdio.h>

int main()
{
    int first = 0, second = 1, next;
    int i;

    printf("First 10 Fibonacci numbers:\n");

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    return 0;
} 
// b) Sum of even numbers till N 
#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers till %d = %d", n, sum);

    return 0;
} 
// c) Use break,continue and goto in a loop
#include <stdio.h>

int main()
{
    int i;

    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
        {
            continue;
        }

        if (i == 5)
        {
            goto skip;
        }

        if (i == 8)
        {
            break;
        }

        printf("%d ", i);

        skip:
            ;
    }

    return 0;
}

