// 19. AVERAGE OF THREE INTEGERS
#include <stdio.h>

int main(void)
{
    int a, b, c;
    float average;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    average = (a + b + c) / 3.0f;
    printf("Average = %.2f\n", average);
    return 0;
}