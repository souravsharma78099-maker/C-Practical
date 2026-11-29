//154. Find first occurrence of a character

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[100], ch;
    char *p;
    scanf("%99s %c", s, &ch);
    p = strchr(s, ch);
    if (p) printf("Position = %ld", (long)(p - s) + 1);
    else printf("Character not found");
    return 0;
}