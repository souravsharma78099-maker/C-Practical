// 59. Copy one array into another
#include <stdio.h>
int main(void) {
    int a[5], b[5], i;
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < 5; i++)
        b[i] = a[i];
    printf("Copied array: ");
    for (i = 0; i < 5; i++)
        printf("%d ", b[i]);
    return 0;
}