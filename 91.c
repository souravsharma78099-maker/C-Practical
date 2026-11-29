//91. Check palindrome number

#include <stdio.h>
int main(void) {
    int n, temp, rev = 0;
    scanf("%d", &n);
    temp = n;
    for (; temp > 0; temp /= 10)
        rev = rev * 10 + temp % 10;
    if (n >= 0 && n == rev) printf("Palindrome");
    else printf("Not palindrome");
    return 0;
}