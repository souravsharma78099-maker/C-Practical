//89. Count digits in a number

#include <stdio.h>
int main(void) {
    int n, count = 0;
    scanf("%d", &n);
    if (n < 0) n = -n;
    if (n == 0) count = 1;
    for (; n > 0; n /= 10) count++;
    printf("Digits = %d", count);
    return 0;
}