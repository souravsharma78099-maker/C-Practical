//142. Copy a string without strcpy

#include <stdio.h>
int main(void) {
    char s1[100], s2[100];
    int i = 0;
    scanf("%99s", s1);
    while ((s2[i] = s1[i]) != '\0') i++;
    printf("Copied string = %s", s2);
    return 0;
}