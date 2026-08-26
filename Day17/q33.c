#include <stdio.h>
#include <math.h>

int main() {
    int n, temp, d = 0, sum = 0;
    scanf("%d", &n);

    temp = n;
    while (temp > 0) {
        d++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0) {
        sum += (int)round(pow(temp % 10, d));
        temp /= 10;
    }

    printf("%s\n", (n >= 0 && sum == n) ? "Armstrong" : "Not Armstrong");
    return 0;
}
