//134. Find second largest element

#include <stdio.h>
#include <limits.h>
int main(void) {
    int a[5], i, largest = INT_MIN, second = INT_MIN;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (i = 0; i < 5; i++) {
        if (a[i] > largest) {
            second = largest;
            largest = a[i];
        } else if (a[i] > second && a[i] != largest)
            second = a[i];
    }
    if (second == INT_MIN) printf("No second distinct largest");
    else printf("Second largest = %d", second);
    return 0;
}