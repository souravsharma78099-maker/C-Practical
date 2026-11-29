//146. Check whether a string is palindrome

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[100];
    int i, j, flag = 1;
    scanf("%99s", s);
    i = 0; j = (int)strlen(s) - 1;
    while (i < j) {
        if (s[i] != s[j]) { flag = 0; break; }
        i++; j--;
    }
    if (flag) printf("Palindrome");
    else printf("Not palindrome");
    return 0;
}