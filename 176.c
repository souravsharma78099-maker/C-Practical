//176. Find power using recursion

#include <stdio.h>
long long power(int b, int e) {
    if (e == 0) return 1;
    return b * power(b, e - 1);
}
int main(void) {
    int b, e;
    scanf("%d%d", &b, &e);
    if (e < 0) printf("Use a non-negative exponent");
    else printf("Power = %lld", power(b, e));
    return 0;
}