// 45. DEMONSTRATE GOTO STATEMENT
#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
        goto negative;

    printf("Number is positive or zero.\n");
    return 0;

negative:
    printf("Number is negative.\n");
    return 0;
}