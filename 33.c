// 33. SUM OF ARRAY ELEMENTS
#include <stdio.h>

int main(void)
{
    int a[5], i, sum = 0;

    printf("Enter 5 array elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 5; i++)
        sum += a[i];

    printf("Sum = %d\n", sum);
    return 0;
}
