// 18. DIVIDE TWO INTEGERS
#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    if (b == 0)
        printf("Division by zero is not allowed.\n");
    else
        printf("Quotient = %d\n", a / b);

    return 0;
}