//133. Add two one-dimensional arrays

#include <stdio.h>
int main(void) {
    int a[5], b[5], i;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (i = 0; i < 5; i++) scanf("%d", &b[i]);
    for (i = 0; i < 5; i++) printf("%d ", a[i] + b[i]);
    return 0;
}