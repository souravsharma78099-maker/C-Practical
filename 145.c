//145. Reverse a string

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[100], t;
    int i, j;
    scanf("%99s", s);
    i = 0; j = (int)strlen(s) - 1;
    while (i < j) {
        t = s[i]; s[i] = s[j]; s[j] = t;
        i++; j--;
    }
    printf("Reverse = %s", s);
    return 0;
}