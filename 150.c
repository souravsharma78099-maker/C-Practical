//150. Count digits, letters and spaces in a line

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[200];
    int i, letters = 0, digits = 0, spaces = 0;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++) {
        if (isalpha((unsigned char)s[i])) letters++;
        else if (isdigit((unsigned char)s[i])) digits++;
        else if (s[i] == ' ') spaces++;
    }
    printf("Letters=%d Digits=%d Spaces=%d", letters, digits, spaces);
    return 0;
}