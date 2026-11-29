// 35. COUNT EVEN AND ODD ARRAY ELEMENTS
#include <stdio.h>

int main(void)
{
    int a[5], i, even = 0, odd = 0;

    printf("Enter 5 array elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("Even = %d\n", even);
    printf("Odd = %d\n", odd);
    return 0;
}