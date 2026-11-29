//166. Function with no arguments and return value

#include <stdio.h>
int readNumber(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    return n;
}
int main(void) {
    int x = readNumber();
    printf("Number = %d", x);
    return 0;
}