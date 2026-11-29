//113. Print multiplication tables from 1 to 5

#include <stdio.h>
int main(void) {
    int i, j;
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= 10; j++) printf("%d ", i * j);
        printf("\n");
    }
    return 0;
}