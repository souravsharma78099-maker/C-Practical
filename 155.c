//155. Sort names alphabetically

#include <stdio.h>
#include <string.h>
int main(void) {
    char name[5][30], temp[30];
    int i, j;
    for (i = 0; i < 5; i++) scanf("%29s", name[i]);
    for (i = 0; i < 4; i++)
        for (j = i + 1; j < 5; j++)
            if (strcmp(name[i], name[j]) > 0) {
                strcpy(temp, name[i]);
                strcpy(name[i], name[j]);
                strcpy(name[j], temp);
            }
    for (i = 0; i < 5; i++) puts(name[i]);
    return 0;
}