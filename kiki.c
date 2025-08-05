#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

void greet() {
    printf("Hello from function!\n");
}

int main() {
    // 1. Data Types
    int intNum = 10;
    float floatNum = 5.5;
    double doubleNum = 12.3456;
    char charVal = 'A';

    printf("=== Data Types ===\n");
    printf("Integer: %d\n", intNum);
    printf("Float: %.2f\n", floatNum);
    printf("Double: %.4lf\n", doubleNum);
    printf("Character: %c\n\n", charVal);

    // 2. Variables
    int age = 20;
    float height = 5.8;
    char grade = 'A';

    printf("=== Variables ===\n");
    printf("Age: %d\n", age);
    printf("Height: %.1f\n", height);
    printf("Grade: %c\n\n", grade);

    // 3. Operators
    int a = 10, b = 3;
    printf("=== Operators ===\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);
    printf("a > b: %d\n", a > b);
    printf("(a > 5 && b < 5): %d\n\n", (a > 5 && b < 5));

    // 4. Conditional & Looping
    int num = 5;
    printf("=== Conditional Statements ===\n");
    if (num > 0)
        printf("Positive\n");
    else if (num < 0)
        printf("Negative\n");
    else
        printf("Zero\n");

    printf("\n=== Loops ===\nFor Loop: ");
    for (int i = 1; i <= 5; i++)
        printf("%d ", i);

    printf("\nWhile Loop: ");
    int j = 1;
    while (j <= 5) {
        printf("%d ", j);
        j++;
    }
    printf("\n\n");

    // 5. Arrays
    printf("=== Arrays ===\n");
    int arr[5] = {10, 20, 30, 40, 50};
    for (int i = 0; i < 5; i++)
        printf("%d ", arr[i]);
    printf("\n\n");

    // 6. Functions
    printf("=== Functions ===\n");
    greet();
    int sum = add(10, 20);
    printf("Sum = %d\n", sum);

    return 0;
}
