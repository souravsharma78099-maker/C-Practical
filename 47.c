// 47. DEMONSTRATE RETURN STATEMENT
#include <stdio.h>

int square(int n)
{
    return n * n;
}

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Square = %d\n", square(n));
    return 0;
}