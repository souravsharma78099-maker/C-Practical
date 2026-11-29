//92. Find sum of digits

#include <stdio.h>
int main(void) {
    int n, sum = 0;
    scanf("%d", &n);
    if (n < 0) n = -n;
    for (; n > 0; n /= 10) sum += n % 10;
    printf("Sum of digits = %d", sum);
    return 0;
}