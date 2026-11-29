//160. Function to find largest of three numbers

#include <stdio.h>
int largest(int a, int b, int c) {
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    return m;
}
int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);
    printf("Largest = %d", largest(a, b, c));
    return 0;
}