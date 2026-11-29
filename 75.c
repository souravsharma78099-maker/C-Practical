//75. Calculate electricity bill

#include <stdio.h>
int main(void) {
    int units;
    float bill;
    scanf("%d", &units);
    if (units <= 100) bill = units * 5.0f;
    else if (units <= 200) bill = 100 * 5.0f + (units - 100) * 7.0f;
    else bill = 100 * 5.0f + 100 * 7.0f + (units - 200) * 10.0f;
    printf("Bill = %.2f", bill);
    return 0;
}