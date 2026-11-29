//162. Function to swap using call by value

#include <stdio.h>
void swap(int a, int b) {
    int t = a; a = b; b = t;
    printf("Inside function: %d %d\n", a, b);
}
int main(void) {
    int x, y;
    scanf("%d%d", &x, &y);
    swap(x, y);
    printf("In main: %d %d", x, y);
    return 0;
}
