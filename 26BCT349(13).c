#include <stdio.h>

int main() {
    double bytes, kb, mb, gb;
    printf("Enter bytes: ");
    scanf("%lf", &bytes);
    kb = bytes / 1024;
    mb = kb / 1024;
    gb = mb / 1024;
    printf("KB: %lf\n", kb);
    printf("MB: %lf\n", mb);
    printf("GB: %lf\n", gb);
    return 0;
}
