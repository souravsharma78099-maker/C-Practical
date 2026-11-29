//138. Find transpose of a matrix

#include <stdio.h>
int main(void) {
    int a[2][3], i, j;
    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++) scanf("%d", &a[i][j]);
    for (j = 0; j < 3; j++) {
        for (i = 0; i < 2; i++) printf("%d ", a[i][j]);
        printf("\n");
    }
    return 0;
}