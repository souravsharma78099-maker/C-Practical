// 36. COUNT POSITIVE, NEGATIVE AND ZERO ELEMENTS
#include <stdio.h>

int main(void)
{
    int a[6], i, positive = 0, negative = 0, zero = 0;

    printf("Enter 6 integers:\n");
    for (i = 0; i < 6; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 6; i++) {
        if (a[i] > 0)
            positive++;
        else if (a[i] < 0)
            negative++;
        else
            zero++;
    }

    printf("Positive = %d\n", positive);
    printf("Negative = %d\n", negative);
    printf("Zero = %d\n", zero);
    return 0;
}