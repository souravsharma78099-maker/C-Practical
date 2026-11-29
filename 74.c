//74. Find nature of roots of a quadratic equation

#include <stdio.h>
int main(void) {
    float a, b, c, d;
    scanf("%f%f%f", &a, &b, &c);
    d = b * b - 4 * a * c;
    if (d > 0) printf("Real and different roots");
    else if (d == 0) printf("Real and equal roots");
    else printf("Complex roots");
    return 0;
}