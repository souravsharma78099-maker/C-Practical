//73. Check divisibility by 5 and 11

#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    if (n % 5 == 0 && n % 11 == 0) printf("Divisible by both 5 and 11");
    else printf("Not divisible by both");
    return 0;
}