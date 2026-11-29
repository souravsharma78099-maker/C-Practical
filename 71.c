//71. Check character type (uppercase, lowercase, digit, specia

#include <stdio.h>
int main(void) {
    char ch;
    scanf(" %c", &ch);
    if (ch >= 'A' && ch <= 'Z') printf("Uppercase letter");
    else if (ch >= 'a' && ch <= 'z') printf("Lowercase letter");
    else if (ch >= '0' && ch <= '9') printf("Digit");
    else printf("Special character");
    return 0;
}