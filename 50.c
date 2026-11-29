// 50. STUDENT INFORMATION AND MARKS
#include <stdio.h>

int main(void)
{
    char name[50];
    int roll, age;
    float m1, m2, m3, total, average;

    printf("Enter student name: ");
    scanf("%49s", name);

    printf("Enter roll number and age: ");
    scanf("%d %d", &roll, &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    average = total / 3.0f;

    printf("\nName: %s\n", name);
    printf("Roll number: %d\n", roll);
    printf("Age: %d\n", age);
    printf("Total marks: %.2f\n", total);
    printf("Average marks: %.2f\n", average);

    return 0;
}