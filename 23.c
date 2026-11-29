// 23. INPUT TWO FLOATS AND PRINT THEIR QUOTIENT
#include <stdio.h>

int main(void)
{
    float a, b, quotient;

    printf("Enter two float numbers: ");
    scanf("%f %f", &a, &b);

    if (b == 0.0f)
        printf("Division by zero is not allowed.\n");
    else {
        quotient = a / b;
        printf("Quotient = %.2f\n", quotient);
    }

    return 0;
}
