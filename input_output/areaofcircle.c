#include <stdio.h>
int main()
{
    float radius, area;
    printf("\nEnter Radius of Circle => ");
    scanf("%f", &radius);
    area = 22.0 / 7 * radius * radius;
    printf("\nArea of Circle is %.2f having Radius %.2f\n", area, radius);
    return 0;
}