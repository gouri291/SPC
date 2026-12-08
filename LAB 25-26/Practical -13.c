#include <stdio.h>

int main()
{
    int num, temp, digit;
    int count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    // Count digits
    while (temp != 0)
    {
        count++;
        temp = temp / 10;
    }

    // Reverse the number
    temp = num;

    while (temp != 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }

    printf("Total number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", reverse);

    return 0;
}
