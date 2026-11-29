// 22. INPUT TWO FLOATS AND PRINT THEIR PRODUCT
#include <stdio.h>

int main(void)
{
    float a, b, product;

    printf("Enter two float numbers: ");
    scanf("%f %f", &a, &b);

    product = a * b;
    printf("Product = %.2f\n", product);
    return 0;
}