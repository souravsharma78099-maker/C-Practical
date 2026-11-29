//149. Count vowels and consonants

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[100], c;
    int i, v = 0, con = 0;
    scanf("%99s", s);
    for (i = 0; s[i] != '\0'; i++) {
        c = (char)tolower((unsigned char)s[i]);
        if (c >= 'a' && c <= 'z') {
            if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u') v++;
            else con++;
        }
    }
    printf("Vowels=%d Consonants=%d", v, con);
    return 0;
}