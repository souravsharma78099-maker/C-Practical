//144. Concatenate two strings without strcat

#include <stdio.h>
int main(void) {
    char a[200], b[100];
    int i = 0, j = 0;
    scanf("%99s%99s", a, b);
    while (a[i] != '\0') i++;
    while ((a[i++] = b[j++]) != '\0') ;
    printf("%s", a);
    return 0;
}
