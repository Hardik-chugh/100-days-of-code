#include <stdio.h>

int main() {
    int n, rev = 0, neg = 0;
    scanf("%d", &n);

    if (n < 0) {
        neg = 1;
        n = -n;
    }

    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }

    printf("%d\n", neg ? -rev : rev);
    return 0;
}
