// 54. Find largest element in an array

#include <stdio.h>
int main(void) {
    int a[5], i, max;
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    max = a[0];
    for (i = 1; i < 5; i++)
        if (a[i] > max) max = a[i];
    printf("Largest = %d", max);
    return 0;
}