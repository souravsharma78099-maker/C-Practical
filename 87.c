//87. Find sum of even and odd numbers from 1 to N

#include <stdio.h>
int main(void) {
    int n, i, even = 0, odd = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) even += i;
        else odd += i;
    }
    printf("Even sum = %d\nOdd sum = %d", even, odd);
    return 0;
}