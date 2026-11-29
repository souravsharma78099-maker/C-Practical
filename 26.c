// 26. AREA OF TRIANGLE
#include <stdio.h>

int main(void)
{
    float base, height, area;

    printf("Enter base and height: ");
    scanf("%f %f", &base, &height);

    area = 0.5f * base * height;
    printf("Area of triangle = %.2f\n", area);
    return 0;
}