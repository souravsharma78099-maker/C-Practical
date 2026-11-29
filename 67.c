//67. Check voting eligibility

#include <stdio.h>
int main(void) {
    int age;
    scanf("%d", &age);
    if (age >= 18) printf("Eligible to vote");
    else printf("Not eligible to vote");
    return 0;
}