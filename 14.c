// 14. USE A CONSTANT
#include <stdio.h>

int main(void)
{
    const float PI = 3.14159f;
    float radius = 5.0f;
    float area = PI * radius * radius;

    printf("Area of circle = %.2f\n", area);
    return 0;
}