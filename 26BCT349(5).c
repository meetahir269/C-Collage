#include <stdio.h>

int main() {
    float num1, num2;
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);
    printf("Sum: %f\n", num1 + num2);
    printf("Difference: %f\n", num1 - num2);
    printf("Product: %f\n", num1 * num2);
    if (num2 != 0) {
        printf("Quotient: %f\n", num1 / num2);
    } else {
        printf("Cannot divide by zero.\n");
    }
    return 0;
}
