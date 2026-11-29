// 17. MULTIPLY THREE INTEGERS
#include <stdio.h>

int main(void)
{
    int a, b, c, product;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    product = a * b * c;
    printf("Product = %d\n", product);
    return 0;
}