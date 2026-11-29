//179. Reverse a number using recursion

#include <stdio.h>
int reverseNum(int n, int rev) {
    if (n == 0) return rev;
    return reverseNum(n / 10, rev * 10 + n % 10);
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0) printf("Reverse = -%d", reverseNum(-n, 0));
    else printf("Reverse = %d", reverseNum(n, 0));
    return 0;
}