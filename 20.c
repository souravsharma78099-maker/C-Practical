// 20. INPUT TWO FLOATS AND PRINT THEIR SUM
#include <stdio.h>

int main(void)
{
    float a, b, sum;

    printf("Enter two float numbers: ");
    scanf("%f %f", &a, &b);

    sum = a + b;
    printf("Sum = %.2f\n", sum);
    return 0;
}
