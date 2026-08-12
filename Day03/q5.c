#include <stdio.h>

int main() {
    double c, f;
    scanf("%lf", &c);

    f = (c * 9.0 / 5.0) + 32.0;
    printf("Fahrenheit=%g\n", f);
    return 0;
}
