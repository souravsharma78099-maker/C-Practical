//172. Print numbers from N to 1 using recursion

#include <stdio.h>
void printDown(int n) {
    if (n == 0) return;
    printf("%d ", n);
    printDown(n - 1);
}
int main(void) {
    int n;
    scanf("%d", &n);
    printDown(n);
    return 0;
}