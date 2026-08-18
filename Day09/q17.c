#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    double d = b * b - 4 * a * c;
    if (d > 0) {
        printf("Roots are real and different: %g, %g\n",
               (-b + sqrt(d)) / (2 * a), (-b - sqrt(d)) / (2 * a));
    } else if (d == 0) {
        printf("Roots are real and same: %g\n", -b / (2 * a));
    } else {
        printf("Roots are complex\n");
    }
    return 0;
}
