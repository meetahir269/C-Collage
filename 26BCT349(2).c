#include <stdio.h>

int main() {
    float num1, num2, difference;
    printf("Enter two numbers: ");
    scanf("%f %f", &num1, &num2);
    difference = num1 - num2;
    printf("Result: %f\n", difference);
    return 0;
}
