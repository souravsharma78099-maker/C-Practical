//170. Function to find LCM of two numbers

#include <stdio.h>
int gcd(int a, int b) {
    while (b != 0) { int t = b; b = a % b; a = t; }
    return a;
}
int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    if (a == 0 || b == 0) printf("LCM = 0");
    else printf("LCM = %d", (a / gcd(a, b)) * b);
    return 0;
}