// 30. VOLUME OF CUBE
#include <stdio.h>

int main(void)
{
    float side, volume;

    printf("Enter side of cube: ");
    scanf("%f", &side);

    volume = side * side * side;
    printf("Volume of cube = %.2f\n", volume);
    return 0;
}