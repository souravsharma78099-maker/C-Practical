//100. Find average of N numbers using while loop

#include <stdio.h>
int main(void) {
    int n, i = 1, x, sum = 0;
    scanf("%d", &n);
    while (i <= n) {
        scanf("%d", &x);
        sum += x;
        i++;
    }
    if (n > 0) printf("Average = %.2f", (float)sum / n);
    return 0;
}