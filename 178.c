//178. Find sum of digits using recursion

#include <stdio.h>
int digitSum(int n) {
    if (n == 0) return 0;
    return n % 10 + digitSum(n / 10);
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0) n = -n;
    printf("Sum of digits = %d", digitSum(n));
    return 0;
}