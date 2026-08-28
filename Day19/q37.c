#include <stdio.h>

int main() {
    int a, b, g, x, y;
    scanf("%d %d", &a, &b);

    x = a;
    y = b;
    while (y != 0) {
        int r = x % y;
        x = y;
        y = r;
    }
    g = x;

    printf("%d\n", (a / g) * b);
    return 0;
}
