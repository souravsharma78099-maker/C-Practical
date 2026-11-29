// 46. FIND SUM USING GOTO
#include <stdio.h>

int main(void)
{
    int i = 1, sum = 0;

repeat:
    if (i <= 10) {
        sum += i;
        i++;
        goto repeat;
    }

    printf("Sum = %d\n", sum);
    return 0;
}