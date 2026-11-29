//65. Find larger of two numbers

#include <stdio.h>
int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    if (a > b) printf("Larger = %d", a);
    else printf("Larger = %d", b);
    return 0;
}