//168. Function to calculate power

#include <stdio.h>
long long power(int base, int exp) {
    long long result = 1;
    int i;
    for (i = 1; i <= exp; i++) result *= base;
    return result;
}
int main(void) {
    int b, e;
    scanf("%d%d", &b, &e);
    if (e < 0) printf("Use a non-negative exponent");
    else printf("Answer = %lld", power(b, e));
    return 0;
}