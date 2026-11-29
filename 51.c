// 51. CALCULATE PERCENTAGE
#include <stdio.h>

int main(void)
{
    float marks, total, percentage;

    printf("Enter marks obtained: ");
    scanf("%f", &marks);

    printf("Enter total marks: ");
    scanf("%f", &total);

    if (total <= 0) {
        printf("Total marks must be greater than zero.\n");
        return 0;
    }

    percentage = (marks / total) * 100.0f;
    printf("Percentage = %.2f%%\n", percentage);
    return 0;
}
