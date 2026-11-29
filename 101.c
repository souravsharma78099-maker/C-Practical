//101. Print numbers 1 to 5 using do-while loop

#include <stdio.h>
int main(void) {
    int i = 1;
    do {
        printf("%d ", i);
        i++;
    } while (i <= 5);
    return 0;
}