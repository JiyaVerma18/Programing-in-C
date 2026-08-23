#include <stdio.h>

int main() {
    float a, b;
    float sum, difference, product, quotient;

    printf("Enter the first number (a): ");
    scanf("%f", &a);
    
    printf("Enter the second number (b): ");
    scanf("%f", &b);

    sum = a + b;
    difference = a - b;
    product = a * b;

    printf("\n--- Results ---\n");
    printf("Sum (a + b)        = %.2f\n", sum);
    printf("Difference (a - b) = %.2f\n", difference);
    printf("Product (a * b)    = %.2f\n", product);

    if (b != 0) {
        quotient = a / b;
        printf("Quotient (a / b)   = %.2f\n", quotient);
    } else {
        printf("Quotient (a / b)   = Undefined (Cannot divide by zero)\n");
    }

    return 0;
}