#include <stdio.h>
#include <math.h>

int main() {
    double p, r, t;
    scanf("%lf %lf %lf", &p, &r, &t);

    double si = (p * r * t) / 100.0;
    double ci = p * (pow(1.0 + r / 100.0, t) - 1.0);
    printf("Simple Interest=%g, Compound Interest=%.2f\n", si, ci);
    return 0;
}
