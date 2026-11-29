// 38. FIND LARGEST ELEMENT IN AN ARRAY
#include <stdio.h>

int main(void)
{
    int a[5], i, max;

    printf("Enter 5 array elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    max = a[0];
    for (i = 1; i < 5; i++) {
        if (a[i] > max)
            max = a[i];
    }

    printf("Largest = %d\n", max);
    return 0;
}