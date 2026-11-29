// ============================================================
// 1. PRINT NAME, AGE AND COUNTRY
// ============================================================
#include <stdio.h>

int main(void)
{
    printf("Name: Sourav\n");
    printf("Age: 20\n");
    printf("Country: India\n");
    return 0;
}

// ============================================================
// // 2. PRINT AN INTEGER
// // ============================================================
#include <stdio.h>

int main(void)
{
    printf("%d\n", 25);
    return 0;
}

// ============================================================
// 3. PRINT A FLOAT NUMBER
// ============================================================
#include <stdio.h>

int main(void)
{
    printf("%f\n", 26.5);
    return 0;
}

// ============================================================
// 4. PRINT A CHARACTER
// ============================================================
#include <stdio.h>

int main(void)
{
    char ch = 'A';
    printf("%c\n", ch);
    return 0;
}

// ============================================================
// 5. INTEGER, FLOAT AND CHARACTER TOGETHER
// ============================================================
#include <stdio.h>

int main(void)
{
    int a = 10;
    float b = 20.5f;
    char c = 'A';

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Character = %c\n", c);
    return 0;
}

// ============================================================
// 6. PRINT MULTIPLE LINES
// ============================================================
#include <stdio.h>

int main(void)
{
    printf("Line one\n");
    printf("Line two\n");
    return 0;
}

// ============================================================
// 7. DECIMAL, OCTAL AND HEXADECIMAL
// ============================================================
#include <stdio.h>

int main(void)
{
    int a = 25;

    printf("Decimal: %d\n", a);
    printf("Octal: %o\n", a);
    printf("Hexadecimal: %x\n", a);
    return 0;
}

// ============================================================
// 8. SIZE OF DATA TYPES
// ============================================================
#include <stdio.h>

int main(void)
{
    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of char = %zu byte\n", sizeof(char));
    return 0;
}

// ============================================================
// 9. DISPLAY AN INTEGER VARIABLE
// ============================================================
#include <stdio.h>

int main(void)
{
    int a = 10;
    printf("Value of a = %d\n", a);
    return 0;
}

// ============================================================
// 10. DISPLAY A FLOAT VARIABLE
// ============================================================
#include <stdio.h>

int main(void)
{
    float a = 10.5f;
    printf("Value of a = %.2f\n", a);
    return 0;
}

// ============================================================
// 11. DISPLAY A CHARACTER VARIABLE
// ============================================================
#include <stdio.h>

int main(void)
{
    char ch = 'A';
    printf("Value of ch = %c\n", ch);
    return 0;
}

// ============================================================
// 12. DISPLAY MULTIPLE VARIABLES
// ============================================================
#include <stdio.h>

int main(void)
{
    int age = 20;
    float marks = 85.6f;
    char grade = 'A';

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    return 0;
}

// ============================================================
// 13. CHANGE THE VALUE OF A VARIABLE
// ============================================================
#include <stdio.h>

int main(void)
{
    int a = 10;

    printf("Before = %d\n", a);
    a = 20;
    printf("After = %d\n", a);
    return 0;
}

// ============================================================
// 14. USE A CONSTANT
// ============================================================
#include <stdio.h>

int main(void)
{
    const float PI = 3.14159f;
    float radius = 5.0f;
    float area = PI * radius * radius;

    printf("Area of circle = %.2f\n", area);
    return 0;
}

// ============================================================
// 15. INPUT AND DISPLAY AN INTEGER
// ============================================================
#include <stdio.h>

int main(void)
{
    int a;

    printf("Enter an integer: ");
    scanf("%d", &a);

    printf("You entered: %d\n", a);
    return 0;
}

// ============================================================
// 16. ADD THREE INTEGERS
// ============================================================
#include <stdio.h>

int main(void)
{
    int a, b, c, sum;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    sum = a + b + c;
    printf("Sum = %d\n", sum);
    return 0;
}

// ============================================================
// 17. MULTIPLY THREE INTEGERS
// ============================================================
#include <stdio.h>

int main(void)
{
    int a, b, c, product;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    product = a * b * c;
    printf("Product = %d\n", product);
    return 0;
}

// ============================================================
// 18. DIVIDE TWO INTEGERS
// ============================================================
#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    if (b == 0)
        printf("Division by zero is not allowed.\n");
    else
        printf("Quotient = %d\n", a / b);

    return 0;
}

// ============================================================
// 19. AVERAGE OF THREE INTEGERS
// ============================================================
#include <stdio.h>

int main(void)
{
    int a, b, c;
    float average;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    average = (a + b + c) / 3.0f;
    printf("Average = %.2f\n", average);
    return 0;
}

// ============================================================
// 20. INPUT TWO FLOATS AND PRINT THEIR SUM
// ============================================================
#include <stdio.h>

int main(void)
{
    float a, b, sum;

    printf("Enter two float numbers: ");
    scanf("%f %f", &a, &b);

    sum = a + b;
    printf("Sum = %.2f\n", sum);
    return 0;
}

// ============================================================
// 21. INPUT TWO FLOATS AND PRINT THEIR DIFFERENCE
// ============================================================
#include <stdio.h>

int main(void)
{
    float a, b, difference;

    printf("Enter two float numbers: ");
    scanf("%f %f", &a, &b);

    difference = a - b;
    printf("Difference = %.2f\n", difference);
    return 0;
}

// ============================================================
// 22. INPUT TWO FLOATS AND PRINT THEIR PRODUCT
// ============================================================
#include <stdio.h>

int main(void)
{
    float a, b, product;

    printf("Enter two float numbers: ");
    scanf("%f %f", &a, &b);

    product = a * b;
    printf("Product = %.2f\n", product);
    return 0;
}

// ============================================================
// 23. INPUT TWO FLOATS AND PRINT THEIR QUOTIENT
// ============================================================
#include <stdio.h>

int main(void)
{
    float a, b, quotient;

    printf("Enter two float numbers: ");
    scanf("%f %f", &a, &b);

    if (b == 0.0f)
        printf("Division by zero is not allowed.\n");
    else {
        quotient = a / b;
        printf("Quotient = %.2f\n", quotient);
    }

    return 0;
}

// ============================================================
// 24. SIMPLE INTEREST
// ============================================================
#include <stdio.h>

int main(void)
{
    float principal, rate, time, simpleInterest;

    printf("Enter principal, rate and time: ");
    scanf("%f %f %f", &principal, &rate, &time);

    simpleInterest = (principal * rate * time) / 100.0f;
    printf("Simple Interest = %.2f\n", simpleInterest);
    return 0;
}

// ============================================================
// 25. AREA OF RECTANGLE
// ============================================================
#include <stdio.h>

int main(void)
{
    float length, breadth, area;

    printf("Enter length and breadth: ");
    scanf("%f %f", &length, &breadth);

    area = length * breadth;
    printf("Area of rectangle = %.2f\n", area);
    return 0;
}

// ============================================================
// 26. AREA OF TRIANGLE
// ============================================================
#include <stdio.h>

int main(void)
{
    float base, height, area;

    printf("Enter base and height: ");
    scanf("%f %f", &base, &height);

    area = 0.5f * base * height;
    printf("Area of triangle = %.2f\n", area);
    return 0;
}

// ============================================================
// 27. AREA OF CIRCLE
// ============================================================
#include <stdio.h>

int main(void)
{
    const float PI = 3.14159f;
    float radius, area;

    printf("Enter radius: ");
    scanf("%f", &radius);

    area = PI * radius * radius;
    printf("Area of circle = %.2f\n", area);
    return 0;
}

// ============================================================
// 28. CIRCUMFERENCE OF CIRCLE
// ============================================================
#include <stdio.h>

int main(void)
{
    const float PI = 3.14159f;
    float radius, circumference;

    printf("Enter radius: ");
    scanf("%f", &radius);

    circumference = 2.0f * PI * radius;
    printf("Circumference = %.2f\n", circumference);
    return 0;
}

// ============================================================
// 29. CONVERT CENTIMETRES TO KILOMETRES
// ============================================================
#include <stdio.h>

int main(void)
{
    float centimetres, kilometres;

    printf("Enter distance in centimetres: ");
    scanf("%f", &centimetres);

    kilometres = centimetres / 100000.0f;
    printf("Distance in kilometres = %.6f\n", kilometres);
    return 0;
}

// ============================================================
// 30. VOLUME OF CUBE
// ============================================================
#include <stdio.h>

int main(void)
{
    float side, volume;

    printf("Enter side of cube: ");
    scanf("%f", &side);

    volume = side * side * side;
    printf("Volume of cube = %.2f\n", volume);
    return 0;
}

// ============================================================
// 31. LCM OF TWO NUMBERS
// ============================================================
#include <stdio.h>

int main(void)
{
    int a, b, larger, lcm;

    printf("Enter two positive integers: ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0) {
        printf("Please enter positive integers.\n");
        return 0;
    }

    larger = (a > b) ? a : b;
    lcm = larger;

    while (lcm % a != 0 || lcm % b != 0)
        lcm++;

    printf("LCM = %d\n", lcm);
    return 0;
}

// ============================================================
// 32. READ AND DISPLAY ARRAY ELEMENTS
// ============================================================
#include <stdio.h>

int main(void)
{
    int a[5], i;

    printf("Enter 5 array elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    printf("Array elements are:\n");
    for (i = 0; i < 5; i++)
        printf("%d ", a[i]);

    printf("\n");
    return 0;
}

// ============================================================
// 33. SUM OF ARRAY ELEMENTS
// ============================================================
#include <stdio.h>

int main(void)
{
    int a[5], i, sum = 0;

    printf("Enter 5 array elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 5; i++)
        sum += a[i];

    printf("Sum = %d\n", sum);
    return 0;
}

// ============================================================
// 34. SEARCH AN ELEMENT IN AN ARRAY
// ============================================================
#include <stdio.h>

int main(void)
{
    int a[5], i, key, found = 0;

    printf("Enter 5 array elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    for (i = 0; i < 5; i++) {
        if (a[i] == key) {
            found = 1;
            break;
        }
    }

    if (found)
        printf("Element found at position %d\n", i + 1);
    else
        printf("Element not found\n");

    return 0;
}

// ============================================================
// 35. COUNT EVEN AND ODD ARRAY ELEMENTS
// ============================================================
#include <stdio.h>

int main(void)
{
    int a[5], i, even = 0, odd = 0;

    printf("Enter 5 array elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    printf("Even = %d\n", even);
    printf("Odd = %d\n", odd);
    return 0;
}

// ============================================================
// 36. COUNT POSITIVE, NEGATIVE AND ZERO ELEMENTS
// ============================================================
#include <stdio.h>

int main(void)
{
    int a[6], i, positive = 0, negative = 0, zero = 0;

    printf("Enter 6 integers:\n");
    for (i = 0; i < 6; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 6; i++) {
        if (a[i] > 0)
            positive++;
        else if (a[i] < 0)
            negative++;
        else
            zero++;
    }

    printf("Positive = %d\n", positive);
    printf("Negative = %d\n", negative);
    printf("Zero = %d\n", zero);
    return 0;
}

// ============================================================
// 37. COPY ONE ARRAY INTO ANOTHER
// ============================================================
#include <stdio.h>

int main(void)
{
    int a[5], b[5], i;

    printf("Enter 5 array elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 5; i++)
        b[i] = a[i];

    printf("Copied array:\n");
    for (i = 0; i < 5; i++)
        printf("%d ", b[i]);

    printf("\n");
    return 0;
}

// ============================================================
// 38. FIND LARGEST ELEMENT IN AN ARRAY
// ============================================================
#include <stdio.h>

int main(void)
{
    int a[5], i, max;

    printf("Enter 5 array elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    max = a[0];
    for (i = 1; i < 5; i++) {
        if (a[i] > max)
            max = a[i];
    }

    printf("Largest = %d\n", max);
    return 0;
}

// ============================================================
// 39. FIND SMALLEST ELEMENT IN AN ARRAY
// ============================================================
#include <stdio.h>

int main(void)
{
    int a[5], i, min;

    printf("Enter 5 array elements:\n");
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    min = a[0];
    for (i = 1; i < 5; i++) {
        if (a[i] < min)
            min = a[i];
    }

    printf("Smallest = %d\n", min);
    return 0;
}

// ============================================================
// 40. FACTORIAL OF A NUMBER
// ============================================================
#include <stdio.h>

int main(void)
{
    int n, i;
    unsigned long long factorial = 1;

    printf("Enter a non-negative integer (0 to 20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20) {
        printf("Enter a number from 0 to 20.\n");
        return 0;
    }

    for (i = 1; i <= n; i++)
        factorial *= i;

    printf("Factorial = %llu\n", factorial);
    return 0;
}

// ============================================================
// 41. FIND FIRST AND LAST DIGIT OF A NUMBER
// ============================================================
#include <stdio.h>

int main(void)
{
    int n, first, last;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n < 0)
        n = -n;

    last = n % 10;
    first = n;

    while (first >= 10)
        first /= 10;

    printf("First digit = %d\n", first);
    printf("Last digit = %d\n", last);
    return 0;
}

// ============================================================
// 42. PRINT NUMBERS USING A LOOP
// ============================================================
#include <stdio.h>

int main(void)
{
    int i;

    for (i = 1; i <= 10; i++)
        printf("%d ", i);

    printf("\n");
    return 0;
}

// ============================================================
// 43. DEMONSTRATE BREAK STATEMENT
// ============================================================
#include <stdio.h>

int main(void)
{
    int i;

    for (i = 1; i <= 10; i++) {
        if (i == 6)
            break;
        printf("%d ", i);
    }

    printf("\n");
    return 0;
}

// ============================================================
// 44. DEMONSTRATE CONTINUE STATEMENT
// ============================================================
#include <stdio.h>

int main(void)
{
    int i;

    for (i = 1; i <= 10; i++) {
        if (i == 6)
            continue;
        printf("%d ", i);
    }

    printf("\n");
    return 0;
}

// ============================================================
// 45. DEMONSTRATE GOTO STATEMENT
// ============================================================
#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
        goto negative;

    printf("Number is positive or zero.\n");
    return 0;

negative:
    printf("Number is negative.\n");
    return 0;
}

// ============================================================
// 46. FIND SUM USING GOTO
// ============================================================
#include <stdio.h>

int main(void)
{
    int i = 1, sum = 0;

repeat:
    if (i <= 10) {
        sum += i;
        i++;
        goto repeat;
    }

    printf("Sum = %d\n", sum);
    return 0;
}

// ============================================================
// 47. DEMONSTRATE RETURN STATEMENT
// ============================================================
#include <stdio.h>

int square(int n)
{
    return n * n;
}

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Square = %d\n", square(n));
    return 0;
}

// ============================================================
// 48. SWAP TWO NUMBERS USING XOR
// ============================================================
#include <stdio.h>

int main(void)
{
    int x, y;

    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);

    printf("Before swap: x = %d, y = %d\n", x, y);

    x = x ^ y;
    y = x ^ y;
    x = x ^ y;

    printf("After swap: x = %d, y = %d\n", x, y);
    return 0;
}

// ============================================================
// 49. CONVERT CELSIUS TO FAHRENHEIT
// ============================================================
#include <stdio.h>

int main(void)
{
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9.0f / 5.0f) + 32.0f;
    printf("Fahrenheit = %.2f\n", fahrenheit);
    return 0;
}

// ============================================================
// 50. STUDENT INFORMATION AND MARKS
// ============================================================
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

// ============================================================
// 51. CALCULATE PERCENTAGE
// ============================================================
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

// ============================================================
// 52. SHOPKEEPER'S FINAL BILL#include <stdio.h>
// ============================================================
#include <stdio.h>

int main(void)
{
    float price, discountPercent, gstPercent;
    float total, discountAmount, amountAfterDiscount;
    float gstAmount, finalAmount;
    int quantity;

    printf("Enter product price: ");
    scanf("%f", &price);

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    printf("Enter discount percentage: ");
    scanf("%f", &discountPercent);

    printf("Enter GST percentage: ");
    scanf("%f", &gstPercent);

    total = price * quantity;
    discountAmount = total * discountPercent / 100.0f;
    amountAfterDiscount = total - discountAmount;
    gstAmount = amountAfterDiscount * gstPercent / 100.0f;
    finalAmount = amountAfterDiscount + gstAmount;

    printf("\nTotal amount = %.2f\n", total);
    printf("Discount amount = %.2f\n", discountAmount);
    printf("Amount after discount = %.2f\n", amountAfterDiscount);
    printf("GST amount = %.2f\n", gstAmount);
    printf("Final payable amount = %.2f\n", finalAmount);

    return 0;
}
// ============================================================
// 53. Find sum of array elements
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, sum = 0;
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < 5; i++)
        sum += a[i];
    printf("Sum = %d", sum);
    return 0;
}

// ============================================================
// 54. Find largest element in an array
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, max;
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    max = a[0];
    for (i = 1; i < 5; i++)
        if (a[i] > max) max = a[i];
    printf("Largest = %d", max);
    return 0;
}

// ============================================================
// 55. Find smallest element in an array
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, min;
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    min = a[0];
    for (i = 1; i < 5; i++)
        if (a[i] < min) min = a[i];
    printf("Smallest = %d", min);
    return 0;
}

// ============================================================
// 56. Count even and odd elements
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, even = 0, odd = 0;
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) even++;
        else odd++;
    }
    printf("Even = %d\nOdd = %d", even, odd);
    return 0;
}
// ============================================================
// 57. Search an element in an array
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, key, found = 0;
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    for (i = 0; i < 5; i++)
        if (a[i] == key) found = 1;
    if (found) printf("Element found");
    else printf("Element not found");
    return 0;
}
// ============================================================
// 58. Count positive, negative and zero values
// ============================================================
#include <stdio.h>
int main(void) {
    int a[6], i, p = 0, n = 0, z = 0;
    for (i = 0; i < 6; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < 6; i++) {
        if (a[i] > 0) p++;
        else if (a[i] < 0) n++;
        else z++;
    }
    printf("Positive = %d Negative = %d Zero = %d", p, n, z);
    return 0;
}
// ============================================================
// 59. Copy one array into another
// ============================================================
#include <stdio.h>
int main(void) {
    int a[5], b[5], i;
    for (i = 0; i < 5; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < 5; i++)
        b[i] = a[i];
    printf("Copied array: ");
    for (i = 0; i < 5; i++)
        printf("%d ", b[i]);
    return 0;
}
// ============================================================
//60. swapping two number's
// ============================================================
#include<stdio.h>
int main()
{
int a,b,temp;
printf("enter the value of a and b:");
scanf("%d %d",&a,&b);
printf("before swapping: a=%d, b=%d\n",a,b);
temp=a;
a=b;
b=temp;
printf("after swapping a=%d b=%d\n",a,b);
return 0;  
}

// ============================================================
// 61. print hello world 
// ============================================================
#include<stdio.h>
int main () 
{ 
  int x,y,sum;
   printf("enter two integer number :");
    scanf("%d %d",&x,&y);
  sum=x+y;
  printf("the sum is %d",sum);
  return 0;
  
}
// ============================================================
// 62. initialize a number .
// ============================================================
#include<stdio.h>
int main()
{
    int x;
    char A;
    float y;
    x=50;
    A='50';
    y=50.0f;
    printf("x=5d, A=%c,y=%f",x,A,y);
    return 0;

}
// ============================================================
//63. Check positive, negative or zero
// ============================================================
#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    if (n > 0) printf("Positive");
    else if (n < 0) printf("Negative");
    else printf("Zero");
    return 0;
}
// ============================================================
//64. Check even or odd
// ============================================================

#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    if (n % 2 == 0) printf("Even");
    else printf("Odd");
    return 0;
}
// ============================================================
//65. Find larger of two numbers
// ============================================================

#include <stdio.h>
int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    if (a > b) printf("Larger = %d", a);
    else printf("Larger = %d", b);
    return 0;
}
// ============================================================
//66. Find largest of three numbers using nested if
// ============================================================

#include <stdio.h>
int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);
    if (a >= b) {
        if (a >= c) printf("Largest = %d", a);
        else printf("Largest = %d", c);
    } else {
        if (b >= c) printf("Largest = %d", b);
        else printf("Largest = %d", c);
    }
    return 0;
}
// ============================================================
//67. Check voting eligibility
// ============================================================

#include <stdio.h>
int main(void) {
    int age;
    scanf("%d", &age);
    if (age >= 18) printf("Eligible to vote");
    else printf("Not eligible to vote");
    return 0;
}
// ============================================================
//68. Check leap year
// ============================================================

#include <stdio.h>
int main(void) {
    int y;
    scanf("%d", &y);
    if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
        printf("Leap year");
    else
        printf("Not a leap year");
    return 0;
}
// ============================================================
//69. Find grade using else-if ladder
// ============================================================

#include <stdio.h>
int main(void) {
    int marks;
    scanf("%d", &marks);
    if (marks >= 90) printf("Grade A");
    else if (marks >= 75) printf("Grade B");
    else if (marks >= 60) printf("Grade C");
    else if (marks >= 40) printf("Grade D");
    else printf("Fail");
    return 0;
}
// ============================================================
//70. Check vowel or consonant
// ============================================================

#include <stdio.h>
int main(void) {
    char ch;
    scanf(" %c", &ch);
    if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
        ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
        printf("Vowel");
    else
        printf("Consonant");
    return 0;
}
// ============================================================
//71. Check character type (uppercase, lowercase, digit, special)
// ============================================================

#include <stdio.h>
int main(void) {
    char ch;
    scanf(" %c", &ch);
    if (ch >= 'A' && ch <= 'Z') printf("Uppercase letter");
    else if (ch >= 'a' && ch <= 'z') printf("Lowercase letter");
    else if (ch >= '0' && ch <= '9') printf("Digit");
    else printf("Special character");
    return 0;
}
// ============================================================
//72. Simple calculator using if-else
// ============================================================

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
// ============================================================
//73. Check divisibility by 5 and 11
// ============================================================

#include <stdio.h>
int main(void) {
    int n;
    scanf("%d", &n);
    if (n % 5 == 0 && n % 11 == 0) printf("Divisible by both 5 and 11");
    else printf("Not divisible by both");
    return 0;
}
// ============================================================
//74. Find nature of roots of a quadratic equation
// ============================================================

#include <stdio.h>
int main(void) {
    float a, b, c, d;
    scanf("%f%f%f", &a, &b, &c);
    d = b * b - 4 * a * c;
    if (d > 0) printf("Real and different roots");
    else if (d == 0) printf("Real and equal roots");
    else printf("Complex roots");
    return 0;
}
// ============================================================
//75. Calculate electricity bill
// ============================================================

#include <stdio.h>
int main(void) {
    int units;
    float bill;
    scanf("%d", &units);
    if (units <= 100) bill = units * 5.0f;
    else if (units <= 200) bill = 100 * 5.0f + (units - 100) * 7.0f;
    else bill = 100 * 5.0f + 100 * 7.0f + (units - 200) * 10.0f;
    printf("Bill = %.2f", bill);
    return 0;
}
// ============================================================
//76. Check whether a triangle is valid
// ============================================================

#include <stdio.h>
int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);
    if (a + b > c && b + c > a && a + c > b)
        printf("Valid triangle");
    else
        printf("Invalid triangle");
    return 0;
}
// ============================================================
//77. Print day name using switch
// ============================================================

#include <stdio.h>
int main(void) {
    int d;
    scanf("%d", &d);
    switch (d) {
        case 1: printf("Monday"); break;
        case 2: printf("Tuesday"); break;
        case 3: printf("Wednesday"); break;
        case 4: printf("Thursday"); break;
        case 5: printf("Friday"); break;
        case 6: printf("Saturday"); break;
        case 7: printf("Sunday"); break;
        default: printf("Invalid day number");
    }
    return 0;
}
// ============================================================
//78. Simple calculator using switch
// ============================================================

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
// ============================================================
//79. Check vowel or consonant using switch
// ============================================================

#include <stdio.h>
int main(void) {
    char ch;
    scanf(" %c", &ch);
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel");
            break;
        default:
            printf("Consonant");
    }
    return 0;
}
// ============================================================
//80. Find number of days in a month using switch
// ============================================================

#include <stdio.h>
int main(void) {
    int m;
    scanf("%d", &m);
    switch (m) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            printf("31 days"); break;
        case 4: case 6: case 9: case 11:
            printf("30 days"); break;
        case 2:
            printf("28 or 29 days"); break;
        default:
            printf("Invalid month");
    }
    return 0;
}
// ============================================================
//81. Print numbers 1 to 10 using for loop
// ============================================================

#include <stdio.h>
int main(void) {
    int i;
    for (i = 1; i <= 10; i++)
        printf("%d ", i);
    return 0;
}
// ============================================================
//82. Print even numbers from 1 to 20
// ============================================================

#include <stdio.h>
int main(void) {
    int i;
    for (i = 2; i <= 20; i += 2)
        printf("%d ", i);
    return 0;
}
// ============================================================
//83. Find sum of first N natural numbers
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, sum = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) sum += i;
    printf("Sum = %d", sum);
    return 0;
}
// ============================================================
//84. Print multiplication table of a number
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i;
    scanf("%d", &n);
    for (i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", n, i, n * i);
    return 0;
}
// ============================================================
//85. Find factorial of a number
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i;
    long long f = 1;
    scanf("%d", &n);
    if (n < 0) {
        printf("Invalid input");
        return 0;
    }
    for (i = 1; i <= n; i++) f *= i;
    printf("Factorial = %lld", f);
    return 0;
}
// ============================================================
//86. Print numbers from 10 to 1
// ============================================================

#include <stdio.h>
int main(void) {
    int i;
    for (i = 10; i >= 1; i--)
        printf("%d ", i);
    return 0;
}
// ============================================================
//87. Find sum of even and odd numbers from 1 to N
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, even = 0, odd = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) even += i;
        else odd += i;
    }
    printf("Even sum = %d\nOdd sum = %d", even, odd);
    return 0;
}
// ============================================================
//88. Find power of a number using loop
// ============================================================

#include <stdio.h>
int main(void) {
    int b, e, i;
    long long result = 1;
    scanf("%d%d", &b, &e);
    if (e < 0) {
        printf("Use a non-negative exponent");
        return 0;
    }
    for (i = 1; i <= e; i++) result *= b;
    printf("Answer = %lld", result);
    return 0;
}
// ============================================================
//89. Count digits in a number
// ============================================================

#include <stdio.h>
int main(void) {
    int n, count = 0;
    scanf("%d", &n);
    if (n < 0) n = -n;
    if (n == 0) count = 1;
    for (; n > 0; n /= 10) count++;
    printf("Digits = %d", count);
    return 0;
}
// ============================================================
//90. Reverse a number
// ============================================================

#include <stdio.h>
int main(void) {
    int n, rev = 0;
    scanf("%d", &n);
    for (; n != 0; n /= 10)
        rev = rev * 10 + n % 10;
    printf("Reverse = %d", rev);
    return 0;
}
// ============================================================
//91. Check palindrome number
// ============================================================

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
// ============================================================
//92. Find sum of digits
// ============================================================

#include <stdio.h>
int main(void) {
    int n, sum = 0;
    scanf("%d", &n);
    if (n < 0) n = -n;
    for (; n > 0; n /= 10) sum += n % 10;
    printf("Sum of digits = %d", sum);
    return 0;
}
// ============================================================
//93. Check Armstrong number
// ============================================================

#include <stdio.h>
int main(void) {
    int n, temp, d, digits = 0, i;
    long long sum = 0, p;
    scanf("%d", &n);
    for (temp = n; temp > 0; temp /= 10) digits++;
    for (temp = n; temp > 0; temp /= 10) {
        d = temp % 10;
        p = 1;
        for (i = 0; i < digits; i++) p *= d;
        sum += p;
    }
    if (sum == n) printf("Armstrong number");
    else printf("Not Armstrong number");
    return 0;
}
// ============================================================
//94. Check prime number
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, prime = 1;
    scanf("%d", &n);
    if (n < 2) prime = 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) { prime = 0; break; }
    if (prime) printf("Prime");
    else printf("Not prime");
    return 0;
}
// ============================================================
//95. Print prime numbers from 1 to 50
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, prime;
    for (n = 2; n <= 50; n++) {
        prime = 1;
        for (i = 2; i * i <= n; i++)
            if (n % i == 0) { prime = 0; break; }
        if (prime) printf("%d ", n);
    }
    return 0;
}
// ============================================================
//96. Print Fibonacci series
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, a = 0, b = 1, next;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    return 0;
}
// ============================================================
//97. Find GCD of two numbers
// ============================================================

#include <stdio.h>
int main(void) {
    int a, b, i, gcd = 1;
    scanf("%d%d", &a, &b);
    for (i = 1; i <= a && i <= b; i++)
        if (a % i == 0 && b % i == 0) gcd = i;
    printf("GCD = %d", gcd);
    return 0;
}
// ============================================================
//98. Find LCM of two numbers
// ============================================================

#include <stdio.h>
int main(void) {
    int a, b, max;
    scanf("%d%d", &a, &b);
    if (a <= 0 || b <= 0) {
        printf("Enter positive numbers");
        return 0;
    }
    max = (a > b) ? a : b;
    while (1) {
        if (max % a == 0 && max % b == 0) {
            printf("LCM = %d", max);
            break;
        }
        max++;
    }
    return 0;
}
// ============================================================
//99. Print numbers 1 to N using while loop
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i = 1;
    scanf("%d", &n);
    while (i <= n) {
        printf("%d ", i);
        i++;
    }
    return 0;
}
// ============================================================
//100. Find average of N numbers using while loop
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i = 1, x, sum = 0;
    scanf("%d", &n);
    while (i <= n) {
        scanf("%d", &x);
        sum += x;
        i++;
    }
    if (n > 0) printf("Average = %.2f", (float)sum / n);
    return 0;
}
// ============================================================
//101. Print numbers 1 to 5 using do-while loop
// ============================================================

#include <stdio.h>
int main(void) {
    int i = 1;
    do {
        printf("%d ", i);
        i++;
    } while (i <= 5);
    return 0;
}
// ============================================================
//102. Menu-driven program using do-while
// ============================================================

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
// ============================================================
//103. Repeat until a positive number is entered
// ============================================================

#include <stdio.h>
int main(void) {
    int n;
    do {
        printf("Enter a positive number: ");
        scanf("%d", &n);
    } while (n <= 0);
    printf("You entered %d", n);
    return 0;
}
// ============================================================
//104. Right triangle star pattern
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    return 0;
}
// ============================================================
//105. Inverted right triangle star pattern
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, j;
    scanf("%d", &n);
    for (i = n; i >= 1; i--) {
        for (j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }
    return 0;
}
// ============================================================
//106. Pyramid star pattern
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    return 0;
}
// ============================================================
//107. Number triangle pattern
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) printf("%d ", j);
        printf("\n");
    }
    return 0;
}
// ============================================================
//108. Floyd's triangle
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, j, num = 1;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) printf("%d ", num++);
        printf("\n");
    }
    return 0;
}
// ============================================================
//109. Square star pattern
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) printf("* ");
        printf("\n");
    }
    return 0;
}
// ============================================================
//110. Hollow square pattern
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            if (i == 1 || i == n || j == 1 || j == n) printf("* ");
            else printf("  ");
        }
        printf("\n");
    }
    return 0;
}
// ============================================================
//111. Diamond star pattern
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, j;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n - i; j++) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    for (i = n - 1; i >= 1; i--) {
        for (j = 1; j <= n - i; j++) printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) printf("*");
        printf("\n");
    }
    return 0;
}
// ============================================================
//112. Alphabet triangle pattern
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, j;
    char ch;
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        ch = 'A';
        for (j = 1; j <= i; j++) printf("%c ", ch++);
        printf("\n");
    }
    return 0;
}
// ============================================================
//113. Print multiplication tables from 1 to 5
// ============================================================

#include <stdio.h>
int main(void) {
    int i, j;
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= 10; j++) printf("%d ", i * j);
        printf("\n");
    }
    return 0;
}
// ============================================================
//114. Pascal's triangle
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, j, c;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n - i - 1; j++) printf(" ");
        c = 1;
        for (j = 0; j <= i; j++) {
            printf("%d ", c);
            c = c * (i - j) / (j + 1);
        }
        printf("\n");
    }
    return 0;
}
// ============================================================
//115. Check perfect number
// ============================================================

#include <stdio.h>
int main(void) {
    int n, i, sum = 0;
    scanf("%d", &n);
    for (i = 1; i <= n / 2; i++)
        if (n % i == 0) sum += i;
    if (n > 0 && sum == n) printf("Perfect number");
    else printf("Not a perfect number");
    return 0;
}
// ============================================================
//116. Print numbers using break
// ============================================================

#include <stdio.h>
int main(void) {
    int i;
    for (i = 1; i <= 10; i++) {
        if (i == 6) break;
        printf("%d ", i);
    }
    return 0;
}
// ============================================================
//117. Skip a number using continue
// ============================================================

#include <stdio.h>
int main(void) {
    int i;
    for (i = 1; i <= 10; i++) {
        if (i == 5) continue;
        printf("%d ", i);
    }
    return 0;
}
// ============================================================
//118. Demonstrate goto statement
// ============================================================

#include <stdio.h>
int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n < 0) goto negative;
    printf("Number is positive or zero");
    return 0;
negative:
    printf("Number is negative");
    return 0;
}
// ============================================================
//119. Find sum using goto
// ============================================================

#include <stdio.h>
int main(void) {
    int i = 1, sum = 0;
repeat:
    if (i <= 10) {
        sum += i;
        i++;
        goto repeat;
    }
    printf("Sum = %d", sum);
    return 0;
}
// ============================================================
//120. Demonstrate return statement
// ============================================================
#include <stdio.h>
int square(int n) {
    return n * n;
}
int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Square = %d", square(n));
    return 0;
}
// ============================================================
//121. Read and display array elements
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (i = 0; i < 5; i++) printf("%d ", a[i]);
    return 0;
}
// ============================================================
//122. Find sum of array elements
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, sum = 0;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (i = 0; i < 5; i++) sum += a[i];
    printf("Sum = %d", sum);
    return 0;
}
// ============================================================
//123. Find average of array elements
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, sum = 0;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (i = 0; i < 5; i++) sum += a[i];
    printf("Average = %.2f", sum / 5.0);
    return 0;
}
// ============================================================
//124. Find largest element in an array
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, max;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    max = a[0];
    for (i = 1; i < 5; i++)
        if (a[i] > max) max = a[i];
    printf("Largest = %d", max);
    return 0;
}
// ============================================================
//125. Find smallest element in an array
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, min;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    min = a[0];
    for (i = 1; i < 5; i++)
        if (a[i] < min) min = a[i];
    printf("Smallest = %d", min);
    return 0;
}
// ============================================================
//126. Count even and odd elements
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, even = 0, odd = 0;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (i = 0; i < 5; i++)
        if (a[i] % 2 == 0) even++;
        else odd++;
    printf("Even = %d\nOdd = %d", even, odd);
    return 0;
}
// ============================================================
//127. Search an element in an array
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, key, found = 0;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    for (i = 0; i < 5; i++)
        if (a[i] == key) { found = 1; break; }
    if (found) printf("Element found");
    else printf("Element not found");
    return 0;
}
// ============================================================
//128. Count positive, negative and zero values
// ============================================================

#include <stdio.h>
int main(void) {
    int a[6], i, p = 0, n = 0, z = 0;
    for (i = 0; i < 6; i++) scanf("%d", &a[i]);
    for (i = 0; i < 6; i++) {
        if (a[i] > 0) p++;
        else if (a[i] < 0) n++;
        else z++;
    }
    printf("Positive=%d Negative=%d Zero=%d", p, n, z);
    return 0;
}
// ============================================================
//129. Copy one array into another
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], b[5], i;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (i = 0; i < 5; i++) b[i] = a[i];
    for (i = 0; i < 5; i++) printf("%d ", b[i]);
    return 0;
}
// ============================================================
//130. Reverse an array
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (i = 4; i >= 0; i--) printf("%d ", a[i]);
    return 0;
}
// ============================================================
//131. Sort array in ascending order
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, j, t;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (i = 0; i < 4; i++)
        for (j = i + 1; j < 5; j++)
            if (a[i] > a[j]) {
                t = a[i]; a[i] = a[j]; a[j] = t;
            }
    for (i = 0; i < 5; i++) printf("%d ", a[i]);
    return 0;
}
// ============================================================
//132. Sort array in descending order
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], i, j, t;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (i = 0; i < 4; i++)
        for (j = i + 1; j < 5; j++)
            if (a[i] < a[j]) {
                t = a[i]; a[i] = a[j]; a[j] = t;
            }
    for (i = 0; i < 5; i++) printf("%d ", a[i]);
    return 0;
}
// ============================================================
//133. Add two one-dimensional arrays
// ============================================================

#include <stdio.h>
int main(void) {
    int a[5], b[5], i;
    for (i = 0; i < 5; i++) scanf("%d", &a[i]);
    for (i = 0; i < 5; i++) scanf("%d", &b[i]);
    for (i = 0; i < 5; i++) printf("%d ", a[i] + b[i]);
    return 0;
}
// ============================================================
//134. Find second largest element
// ============================================================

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
// ============================================================
//135. Merge two arrays
// ============================================================

#include <stdio.h>
int main(void) {
    int a[3], b[3], c[6], i;
    for (i = 0; i < 3; i++) scanf("%d", &a[i]);
    for (i = 0; i < 3; i++) scanf("%d", &b[i]);
    for (i = 0; i < 3; i++) c[i] = a[i];
    for (i = 0; i < 3; i++) c[i + 3] = b[i];
    for (i = 0; i < 6; i++) printf("%d ", c[i]);
    return 0;
}
// ============================================================
//136. Add two matrices
// ============================================================

#include <stdio.h>
int main(void) {
    int a[2][2], b[2][2], i, j;
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++) scanf("%d", &b[i][j]);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }
    return 0;
}
// ============================================================
//137. Subtract two matrices
// ============================================================

#include <stdio.h>
int main(void) {
    int a[2][2], b[2][2], i, j;
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++) scanf("%d", &b[i][j]);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) printf("%d ", a[i][j] - b[i][j]);
        printf("\n");
    }
    return 0;
}
// ============================================================
//138. Find transpose of a matrix
// ============================================================

#include <stdio.h>
int main(void) {
    int a[2][3], i, j;
    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++) scanf("%d", &a[i][j]);
    for (j = 0; j < 3; j++) {
        for (i = 0; i < 2; i++) printf("%d ", a[i][j]);
        printf("\n");
    }
    return 0;
}
// ============================================================
//139. Find sum of diagonal elements
// ============================================================

#include <stdio.h>
int main(void) {
    int a[3][3], i, j, sum = 0;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < 3; i++) sum += a[i][i];
    printf("Diagonal sum = %d", sum);
    return 0;
}
// ============================================================
//140. Multiply two 2x2 matrices
// ============================================================

#include <stdio.h>
int main(void) {
    int a[2][2], b[2][2], c[2][2] = {{0,0},{0,0}}, i, j, k;
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++) scanf("%d", &b[i][j]);
    for (i = 0; i < 2; i++)
        for (j = 0; j < 2; j++)
            for (k = 0; k < 2; k++) c[i][j] += a[i][k] * b[k][j];
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) printf("%d ", c[i][j]);
        printf("\n");
    }
    return 0;
}
// ============================================================
//141. Find length of a string without strlen
// ============================================================

#include <stdio.h>
int main(void) {
    char s[100];
    int i = 0;
    scanf("%99s", s);
    while (s[i] != '\0') i++;
    printf("Length = %d", i);
    return 0;
}
// ============================================================
//142. Copy a string without strcpy
// ============================================================

#include <stdio.h>
int main(void) {
    char s1[100], s2[100];
    int i = 0;
    scanf("%99s", s1);
    while ((s2[i] = s1[i]) != '\0') i++;
    printf("Copied string = %s", s2);
    return 0;
}
// ============================================================
//143. Compare two strings without strcmp
// ============================================================

#include <stdio.h>
int main(void) {
    char a[100], b[100];
    int i = 0;
    scanf("%99s%99s", a, b);
    while (a[i] == b[i] && a[i] != '\0') i++;
    if (a[i] == b[i]) printf("Strings are equal");
    else printf("Strings are not equal");
    return 0;
}
// ============================================================
//144. Concatenate two strings without strcat
// ============================================================

#include <stdio.h>
int main(void) {
    char a[200], b[100];
    int i = 0, j = 0;
    scanf("%99s%99s", a, b);
    while (a[i] != '\0') i++;
    while ((a[i++] = b[j++]) != '\0') ;
    printf("%s", a);
    return 0;
}
// ============================================================
//145. Reverse a string
// ============================================================

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[100], t;
    int i, j;
    scanf("%99s", s);
    i = 0; j = (int)strlen(s) - 1;
    while (i < j) {
        t = s[i]; s[i] = s[j]; s[j] = t;
        i++; j--;
    }
    printf("Reverse = %s", s);
    return 0;
}
// ============================================================
//146. Check whether a string is palindrome
// ============================================================

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[100];
    int i, j, flag = 1;
    scanf("%99s", s);
    i = 0; j = (int)strlen(s) - 1;
    while (i < j) {
        if (s[i] != s[j]) { flag = 0; break; }
        i++; j--;
    }
    if (flag) printf("Palindrome");
    else printf("Not palindrome");
    return 0;
}
// ============================================================
//147. Convert string to uppercase
// ============================================================

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[100];
    int i;
    scanf("%99s", s);
    for (i = 0; s[i] != '\0'; i++) s[i] = (char)toupper((unsigned char)s[i]);
    printf("%s", s);
    return 0;
}
// ============================================================
//148. Convert string to lowercase
// ============================================================

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[100];
    int i;
    scanf("%99s", s);
    for (i = 0; s[i] != '\0'; i++) s[i] = (char)tolower((unsigned char)s[i]);
    printf("%s", s);
    return 0;
}
// ============================================================
//149. Count vowels and consonants
// ============================================================

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[100], c;
    int i, v = 0, con = 0;
    scanf("%99s", s);
    for (i = 0; s[i] != '\0'; i++) {
        c = (char)tolower((unsigned char)s[i]);
        if (c >= 'a' && c <= 'z') {
            if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u') v++;
            else con++;
        }
    }
    printf("Vowels=%d Consonants=%d", v, con);
    return 0;
}
// ============================================================
//150. Count digits, letters and spaces in a line
// ============================================================

#include <stdio.h>
#include <ctype.h>
int main(void) {
    char s[200];
    int i, letters = 0, digits = 0, spaces = 0;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++) {
        if (isalpha((unsigned char)s[i])) letters++;
        else if (isdigit((unsigned char)s[i])) digits++;
        else if (s[i] == ' ') spaces++;
    }
    printf("Letters=%d Digits=%d Spaces=%d", letters, digits, spaces);
    return 0;
}
// ============================================================
//151. Count words in a sentence
// ============================================================

#include <stdio.h>
int main(void) {
    char s[300];
    int i, words = 0, inword = 0;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] != ' ' && s[i] != '\n' && s[i] != '\t') {
            if (!inword) words++;
            inword = 1;
        } else inword = 0;
    }
    printf("Words = %d", words);
    return 0;
}
// ============================================================
//152. Count frequency of a character
// ============================================================

#include <stdio.h>
int main(void) {
    char s[200], ch;
    int i, count = 0;
    fgets(s, sizeof(s), stdin);
    scanf(" %c", &ch);
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] == ch) count++;
    printf("Frequency = %d", count);
    return 0;
}
// ============================================================
//153. Remove spaces from a string
// ============================================================

#include <stdio.h>
int main(void) {
    char s[200];
    int i, j = 0;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0'; i++)
        if (s[i] != ' ' && s[i] != '\n') s[j++] = s[i];
    s[j] = '\0';
    printf("%s", s);
    return 0;
}
// ============================================================
//154. Find first occurrence of a character
// ============================================================

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[100], ch;
    char *p;
    scanf("%99s %c", s, &ch);
    p = strchr(s, ch);
    if (p) printf("Position = %ld", (long)(p - s) + 1);
    else printf("Character not found");
    return 0;
}
// ============================================================
//155. Sort names alphabetically
// ============================================================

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
// ============================================================
//156. Function to add two numbers
// ============================================================

#include <stdio.h>
int add(int a, int b) { return a + b; }
int main(void) {
    int x, y;
    scanf("%d%d", &x, &y);
    printf("Sum = %d", add(x, y));
    return 0;
}
// ============================================================
//157. Function to find square of a number
// ============================================================

#include <stdio.h>
int square(int n) { return n * n; }
int main(void) {
    int n;
    scanf("%d", &n);
    printf("Square = %d", square(n));
    return 0;
}
// ============================================================
//158. Function to check even or odd
// ============================================================

#include <stdio.h>
int isEven(int n) { return n % 2 == 0; }
int main(void) {
    int n;
    scanf("%d", &n);
    if (isEven(n)) printf("Even");
    else printf("Odd");
    return 0;
}
// ============================================================
//159. Function to find factorial
// ============================================================

#include <stdio.h>
long long factorial(int n) {
    long long f = 1;
    int i;
    for (i = 1; i <= n; i++) f *= i;
    return f;
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0) printf("Invalid input");
    else printf("Factorial = %lld", factorial(n));
    return 0;
}
// ============================================================
//160. Function to find largest of three numbers
// ============================================================

#include <stdio.h>
int largest(int a, int b, int c) {
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    return m;
}
int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);
    printf("Largest = %d", largest(a, b, c));
    return 0;
}
// ============================================================
//161. Function to check prime number
// ============================================================

#include <stdio.h>
int isPrime(int n) {
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (isPrime(n)) printf("Prime");
    else printf("Not prime");
    return 0;
}
// ============================================================
//162. Function to swap using call by value
// ============================================================

#include <stdio.h>
void swap(int a, int b) {
    int t = a; a = b; b = t;
    printf("Inside function: %d %d\n", a, b);
}
int main(void) {
    int x, y;
    scanf("%d%d", &x, &y);
    swap(x, y);
    printf("In main: %d %d", x, y);
    return 0;
}
// ============================================================
//163. Function to swap using call by reference
// ============================================================

#include <stdio.h>
void swap(int *a, int *b) {
    int t = *a; *a = *b; *b = t;
}
int main(void) {
    int x, y;
    scanf("%d%d", &x, &y);
    swap(&x, &y);
    printf("After swapping: %d %d", x, y);
    return 0;
}
// ============================================================
//164. Function with no arguments and no return value
// ============================================================

#include <stdio.h>
void greet(void) { printf("Welcome to C programming"); }
int main(void) {
    greet();
    return 0;
}
// 
//165. Function with arguments and no return value
// ============================================================

#include <stdio.h>
void displaySum(int a, int b) {
    printf("Sum = %d", a + b);
}
int main(void) {
    int x, y;
    scanf("%d%d", &x, &y);
    displaySum(x, y);
    return 0;
}
// ============================================================
//166. Function with no arguments and return value
// ============================================================

#include <stdio.h>
int readNumber(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    return n;
}
int main(void) {
    int x = readNumber();
    printf("Number = %d", x);
    return 0;
}
// ============================================================
// 167. Function with arguments and return value
// ============================================================

#include <stdio.h>
float area(float r) { return 3.14f * r * r; }
int main(void) {
    float radius;
    scanf("%f", &radius);
    printf("Area = %.2f", area(radius));
    return 0;
}
// ============================================================
//168. Function to calculate power
// ============================================================

#include <stdio.h>
long long power(int base, int exp) {
    long long result = 1;
    int i;
    for (i = 1; i <= exp; i++) result *= base;
    return result;
}
int main(void) {
    int b, e;
    scanf("%d%d", &b, &e);
    if (e < 0) printf("Use a non-negative exponent");
    else printf("Answer = %lld", power(b, e));
    return 0;
}
// ============================================================
//169. Function to find GCD of two numbers
// ============================================================

#include <stdio.h>
int gcd(int a, int b) {
    int t;
    while (b != 0) { t = b; b = a % b; a = t; }
    return a;
}
int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    printf("GCD = %d", gcd(a, b));
    return 0;
}
// ============================================================
//170. Function to find LCM of two numbers
// ============================================================

#include <stdio.h>
int gcd(int a, int b) {
    while (b != 0) { int t = b; b = a % b; a = t; }
    return a;
}
int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    if (a == 0 || b == 0) printf("LCM = 0");
    else printf("LCM = %d", (a / gcd(a, b)) * b);
    return 0;
}
// ============================================================
//171. Print numbers from 1 to N using recursion
// ============================================================

#include <stdio.h>
void printUp(int n) {
    if (n == 0) return;
    printUp(n - 1);
    printf("%d ", n);
}
int main(void) {
    int n;
    scanf("%d", &n);
    printUp(n);
    return 0;
}
// ============================================================
//172. Print numbers from N to 1 using recursion
// ============================================================

#include <stdio.h>
void printDown(int n) {
    if (n == 0) return;
    printf("%d ", n);
    printDown(n - 1);
}
int main(void) {
    int n;
    scanf("%d", &n);
    printDown(n);
    return 0;
}
// ============================================================
//173. Find sum of first N natural numbers using recursion
// ============================================================

#include <stdio.h>
int sum(int n) {
    if (n <= 0) return 0;
    return n + sum(n - 1);
}
int main(void) {
    int n;
    scanf("%d", &n);
    printf("Sum = %d", sum(n));
    return 0;
}
// ============================================================
//174. Find factorial using recursion
// ============================================================

#include <stdio.h>
long long fact(int n) {
    if (n <= 1) return 1;
    return n * fact(n - 1);
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0) printf("Invalid input");
    else printf("Factorial = %lld", fact(n));
    return 0;
}
// ============================================================
//175. Find Fibonacci term using recursion
// ===========================================================

#include <stdio.h>
int fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0) printf("Invalid input");
    else printf("Fibonacci term = %d", fib(n));
    return 0;
}
// ============================================================
//176. Find power using recursion
// ============================================================

#include <stdio.h>
long long power(int b, int e) {
    if (e == 0) return 1;
    return b * power(b, e - 1);
}
int main(void) {
    int b, e;
    scanf("%d%d", &b, &e);
    if (e < 0) printf("Use a non-negative exponent");
    else printf("Power = %lld", power(b, e));
    return 0;
}
// ============================================================
//177. Find GCD using recursion
// ============================================================

#include <stdio.h>
int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}
int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    printf("GCD = %d", gcd(a, b));
    return 0;
}
// ============================================================
//178. Find sum of digits using recursion
// ============================================================

#include <stdio.h>
int digitSum(int n) {
    if (n == 0) return 0;
    return n % 10 + digitSum(n / 10);
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0) n = -n;
    printf("Sum of digits = %d", digitSum(n));
    return 0;
}
// ============================================================
//179. Reverse a number using recursion
// ============================================================

#include <stdio.h>
int reverseNum(int n, int rev) {
    if (n == 0) return rev;
    return reverseNum(n / 10, rev * 10 + n % 10);
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n < 0) printf("Reverse = -%d", reverseNum(-n, 0));
    else printf("Reverse = %d", reverseNum(n, 0));
    return 0;
}
// ============================================================
//180. Check palindrome number using recursion
// ============================================================

#include <stdio.h>
int reverseNum(int n, int rev) {
    if (n == 0) return rev;
    return reverseNum(n / 10, rev * 10 + n % 10);
}
int main(void) {
    int n;
    scanf("%d", &n);
    if (n >= 0 && n == reverseNum(n, 0)) printf("Palindrome");
    else printf("Not palindrome");
    return 0;
}

