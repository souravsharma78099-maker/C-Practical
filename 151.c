//151. Count words in a sentence

#include <stdio.h>
int main(void) {
    char s[300];
    int i, words = 0, inword = 0;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] != ' ' && s[i] != '\n' && s[i] != '\t') {
            if (!inword) words++;
            inword = 1;
        } else inword = 0;
    }
    printf("Words = %d", words);
    return 0;
}