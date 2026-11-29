// 28. CIRCUMFERENCE OF CIRCLE
#include <stdio.h>

int main(void)
{
    const float PI = 3.14159f;
    float radius, circumference;

    printf("Enter radius: ");
    scanf("%f", &radius);

    circumference = 2.0f * PI * radius;
    printf("Circumference = %.2f\n", circumference);
    return 0;
}