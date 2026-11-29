//85. Find factorial of a number

#include <stdio.h>
int main(void) {
    int n, i;
    long long f = 1;
    scanf("%d", &n);
    if (n < 0) {
        printf("Invalid input");
        return 0;
    }
    for (i = 1; i <= n; i++) f *= i;
    printf("Factorial = %lld", f);
    return 0;
}