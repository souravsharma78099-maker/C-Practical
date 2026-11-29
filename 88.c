//88. Find power of a number using loop

#include <stdio.h>
int main(void) {
    int b, e, i;
    long long result = 1;
    scanf("%d%d", &b, &e);
    if (e < 0) {
        printf("Use a non-negative exponent");
        return 0;
    }
    for (i = 1; i <= e; i++) result *= b;
    printf("Answer = %lld", result);
    return 0;
}