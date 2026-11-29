//159. Function to find factorial

#include <stdio.h>
long long factorial(int n) {
    long long f = 1;
    int i;
    for (i = 1; i <= n; i++) f *= i;
    return f;
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0) printf("Invalid input");
    else printf("Factorial = %lld", factorial(n));
    return 0;
}