// 167. Function with arguments and return value

#include <stdio.h>
float area(float r) { return 3.14f * r * r; }
int main(void) {
    float radius;
    scanf("%f", &radius);
    printf("Area = %.2f", area(radius));
    return 0;
}
