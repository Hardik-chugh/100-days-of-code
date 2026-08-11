#include <stdio.h>

int main() {
    double r;
    const double PI = 3.14159265;
    scanf("%lf", &r);

    printf("Area=%.2f, Circumference=%.2f\n", PI * r * r, 2 * PI * r);
    return 0;
}
