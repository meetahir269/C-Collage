#include <stdio.h>

int main() {
    float p, r, n, i;
    printf("Enter P, R, and N: ");
    scanf("%f %f %f", &p, &r, &n);
    i = (p * r * n) / 100;
    printf("Interest: %f\n", i);
    return 0;
}
