//98. Find LCM of two numbers

#include <stdio.h>
int main(void) {
    int a, b, max;
    scanf("%d%d", &a, &b);
    if (a <= 0 || b <= 0) {
        printf("Enter positive numbers");
        return 0;
    }
    max = (a > b) ? a : b;
    while (1) {
        if (max % a == 0 && max % b == 0) {
            printf("LCM = %d", max);
            break;
        }
        max++;
    }
    return 0;
}