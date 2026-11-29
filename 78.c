//78. Simple calculator using switch

#include <stdio.h>
int main(void) {
    float a, b;
    char op;
    scanf("%f %c %f", &a, &op, &b);
    switch (op) {
        case '+': printf("Result = %.2f", a + b); break;
        case '-': printf("Result = %.2f", a - b); break;
        case '*': printf("Result = %.2f", a * b); break;
        case '/':
            if (b != 0) printf("Result = %.2f", a / b);
            else printf("Cannot divide by zero");
            break;
        default: printf("Invalid operator");
    }
    return 0;
}