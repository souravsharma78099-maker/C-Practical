//93. Check Armstrong number

#include <stdio.h>
int main(void) {
    int n, temp, d, digits = 0, i;
    long long sum = 0, p;
    scanf("%d", &n);
    for (temp = n; temp > 0; temp /= 10) digits++;
    for (temp = n; temp > 0; temp /= 10) {
        d = temp % 10;
        p = 1;
        for (i = 0; i < digits; i++) p *= d;
        sum += p;
    }
    if (sum == n) printf("Armstrong number");
    else printf("Not Armstrong number");
    return 0;
}