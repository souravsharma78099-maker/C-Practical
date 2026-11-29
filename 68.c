//68. Check leap year

#include <stdio.h>
int main(void) {
    int y;
    scanf("%d", &y);
    if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
        printf("Leap year");
    else
        printf("Not a leap year");
    return 0;
}