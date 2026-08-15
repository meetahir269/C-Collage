#include <stdio.h>

int main() {
    float f, c;
    printf("Enter Fahrenheit: ");
    scanf("%f", &f);
    c = 5.0 / 9.0 * (f - 32);
    printf("Celsius: %f\n", c);
    return 0;
}
