// 25. AREA OF RECTANGLE
#include <stdio.h>

int main(void)
{
    float length, breadth, area;

    printf("Enter length and breadth: ");
    scanf("%f %f", &length, &breadth);

    area = length * breadth;
    printf("Area of rectangle = %.2f\n", area);
    return 0;
}