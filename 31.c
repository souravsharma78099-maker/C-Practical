// 31. LCM OF TWO NUMBERS
#include <stdio.h>

int main(void)
{
    int a, b, larger, lcm;

    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0) {
        printf("Please enter positive integers.\n");
        return 0;
    }

    larger = (a > b) ? a : b;
    lcm = larger;

    while (lcm % a != 0 || lcm % b != 0)
        lcm++;

    printf("LCM = %d\n", lcm);
    return 0;
}
