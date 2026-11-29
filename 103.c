//103. Repeat until a positive number is entered

#include <stdio.h>
int main(void) {
    int n;
    do {
        printf("Enter a positive number: ");
        scanf("%d", &n);
    } while (n <= 0);
    printf("You entered %d", n);
    return 0;
}