//173. Find sum of first N natural numbers using recursion

#include <stdio.h>
int sum(int n) {
    if (n <= 0) return 0;
    return n + sum(n - 1);
}
int main(void) {
    int n;
    scanf("%d", &n);
    printf("Sum = %d", sum(n));
    return 0;
}