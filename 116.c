//116. Print numbers using break=====

#include <stdio.h>
int main(void) {
    int i;
    for (i = 1; i <= 10; i++) {
        if (i == 6) break;
        printf("%d ", i);
    }
    return 0;
}