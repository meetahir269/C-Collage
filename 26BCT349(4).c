#include <stdio.h>

int main() {
    float num1, num2, quotient;
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);
    if (num2 != 0) {
        quotient = num1 / num2;
        printf("Result: %f\n", quotient);
    } else {
        printf("Cannot divide by zero.\n");
    }
    return 0;
}
