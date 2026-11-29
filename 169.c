//169. Function to find GCD of two numbers

#include <stdio.h>
int gcd(int a, int b) {
    int t;
    while (b != 0) { t = b; b = a % b; a = t; }
    return a;
}
int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    printf("GCD = %d", gcd(a, b));
    return 0;
}