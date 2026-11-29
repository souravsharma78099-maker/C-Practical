//102. Menu-driven program using do-while

#include <stdio.h>
int main(void) {
    int choice, a, b;
    do {
        printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Exit\nEnter choice: ");
        scanf("%d", &choice);
        if (choice >= 1 && choice <= 3) {
            printf("Enter two numbers: ");
            scanf("%d%d", &a, &b);
        }
        switch (choice) {
            case 1: printf("Sum = %d", a + b); break;
            case 2: printf("Difference = %d", a - b); break;
            case 3: printf("Product = %d", a * b); break;
            case 4: printf("Goodbye"); break;
            default: printf("Invalid choice");
        }
    } while (choice != 4);
    return 0;
}