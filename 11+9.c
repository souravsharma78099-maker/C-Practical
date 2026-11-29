//119. Find sum using goto

#include <stdio.h>
int main(void) {
    int i = 1, sum = 0;
repeat:
    if (i <= 10) {
        sum += i;
        i++;
        goto repeat;
    }
    printf("Sum = %d", sum);
    return 0;
}