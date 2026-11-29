//143. Compare two strings without strcmp

#include <stdio.h>
int main(void) {
    char a[100], b[100];
    int i = 0;
    scanf("%99s%99s", a, b);
    while (a[i] == b[i] && a[i] != '\0') i++;
    if (a[i] == b[i]) printf("Strings are equal");
    else printf("Strings are not equal");
    return 0;
}