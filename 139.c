//139. Find sum of diagonal elements

#include <stdio.h>
int main(void) {
    int a[3][3], i, j, sum = 0;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < 3; i++) sum += a[i][i];
    printf("Diagonal sum = %d", sum);
    return 0;
}
