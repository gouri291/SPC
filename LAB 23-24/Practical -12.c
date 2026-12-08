#include <stdio.h>

int main()
{
    int num, original, digit, count = 0, sum = 0;
    int power, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // Count the number of digits
    int temp = num;
    while (temp != 0)
    {
        count++;
        temp = temp / 10;
    }

    // Calculate Armstrong sum using for loop
    for (int j = 0; j < count; j++)
    {
        digit = num % 10;
        power = 1;

        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
        num = num / 10;
    }

    // Check Armstrong number
    if (sum == original)
    {
        printf("%d is an Armstrong number.", original);
    }
    else
    {
        printf("%d is not an Armstrong number.", original);
    }

    return 0;
}
