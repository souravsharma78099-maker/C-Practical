//99. Print numbers 1 to N using while loop

#include <stdio.h>
int main(void) {
    int n, i = 1;
    scanf("%d", &n);
    while (i <= n) {
        printf("%d ", i);
        i++;
    }
    return 0;
}