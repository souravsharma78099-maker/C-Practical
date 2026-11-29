//72. Simple calculator using if-else

#include <stdio.h>
int main(void) {
    float a, b;
    char op;
    scanf("%f %c %f", &a, &op, &b);
    if (op == '+') printf("Result = %.2f", a + b);
    else if (op == '-') printf("Result = %.2f", a - b);
    else if (op == '*') printf("Result = %.2f", a * b);
    else if (op == '/') {
        if (b != 0) printf("Result = %.2f", a / b);
        else printf("Cannot divide by zero");
    } else printf("Invalid operator");
    return 0;
}