//175. Find Fibonacci term using recursion

#include <stdio.h>
int fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0) printf("Invalid input");
    else printf("Fibonacci term = %d", fib(n));
    return 0;
}