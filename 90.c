//90. Reverse a number

#include <stdio.h>
int main(void) {
    int n, rev = 0;
    scanf("%d", &n);
    for (; n != 0; n /= 10)
        rev = rev * 10 + n % 10;
    printf("Reverse = %d", rev);
    return 0;
}