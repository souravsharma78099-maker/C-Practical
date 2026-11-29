// 29. CONVERT CENTIMETRES TO KILOMETRES
#include <stdio.h>

int main(void)
{
    float centimetres, kilometres;

    printf("Enter distance in centimetres: ");
    scanf("%f", &centimetres);

    kilometres = centimetres / 100000.0f;
    printf("Distance in kilometres = %.6f\n", kilometres);
    return 0;
}