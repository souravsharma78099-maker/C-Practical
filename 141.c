//141. Find length of a string without strlen

#include <stdio.h>
int main(void) {
    char s[100];
    int i = 0;
    scanf("%99s", s);
    while (s[i] != '\0') i++;
    printf("Length = %d", i);
    return 0;
}