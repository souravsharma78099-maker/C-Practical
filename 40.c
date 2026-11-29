// 40. FACTORIAL OF A NUMBER
#include <stdio.h>

int main(void)
{
    int n, i;
    unsigned long long factorial = 1;

    printf("Enter a non-negative integer (0 to 20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20) {
        printf("Enter a number from 0 to 20.\n");
        return 0;
    }

    for (i = 1; i <= n; i++)
        factorial *= i;

    printf("Factorial = %llu\n", factorial);
    return 0;
}
