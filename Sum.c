#include <stdio.h>

int main() {
    int a, b, sum;

    // Ask the user to enter two numbers
    printf("Enter two integers: ");
    
    // Read the inputs and store them in variables a and b
    scanf("%d %d", &a, &b);

    // Calculate the sum
    sum = a + b;

    // Display the final result
    printf("The sum of %d and %d is: %d\n", a, b, sum);

    return 0;
}