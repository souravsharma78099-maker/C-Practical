// 55. Find smallest element in an array

#include <stdio.h>
int main(void) {
    int a[5], i, min;
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    min = a[0];
    for (i = 1; i < 5; i++)
        if (a[i] < min) min = a[i];
    printf("Smallest = %d", min);
    return 0;
}
