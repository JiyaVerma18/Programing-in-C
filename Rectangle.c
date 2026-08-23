#include <stdio.h>

int main() {
   
    double a, b, c;

    printf("Enter the length of the rectangle: ");
    scanf("%lf", &a);

    printf("Enter the breadth of the rectangle: ");
    scanf("%lf", &b);

    c = a * b;
    printf("Area of the rectangle = %.2lf\n", c);

    c = 2 * (a + b);
    printf("Perimeter of the rectangle = %.2lf\n", c);

    return 0;
}