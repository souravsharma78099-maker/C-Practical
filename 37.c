// 37. COPY ONE ARRAY INTO ANOTHER
#include <stdio.h>

int main(void)
{
    int a[5], b[5], i;

    printf("Enter 5 array elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 5; i++)
        b[i] = a[i];

    printf("Copied array:\n");
    for (i = 0; i < 5; i++)
        printf("%d ", b[i]);

    printf("\n");
    return 0;
}