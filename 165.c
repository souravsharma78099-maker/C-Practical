//165. Function with arguments and no return value

#include <stdio.h>
void displaySum(int a, int b) {
    printf("Sum = %d", a + b);
}
int main(void) {
    int x, y;
    scanf("%d%d", &x, &y);
    displaySum(x, y);
    return 0;
}