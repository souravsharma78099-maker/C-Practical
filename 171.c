//171. Print numbers from 1 to N using recursion

#include <stdio.h>
void printUp(int n) {
    if (n == 0) return;
    printUp(n - 1);
    printf("%d ", n);
}
int main(void) {
    int n;
    scanf("%d", &n);
    printUp(n);
    return 0;
}