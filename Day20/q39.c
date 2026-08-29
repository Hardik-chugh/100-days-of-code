#include <stdio.h>

int main() {
    int n, prod = 1, odds[20], k = 0;
    scanf("%d", &n);

    if (n < 0) n = -n;
    while (n > 0) {
        int d = n % 10;
        if (d % 2 == 1) {
            prod *= d;
            odds[k++] = d;
        }
        n /= 10;
    }

    if (k == 0) {
        printf("1 (no odd digits, assume 1)\n");
    } else {
        printf("%d (", prod);
        for (int i = k - 1; i >= 0; i--) {
            printf("%d", odds[i]);
            if (i > 0) printf("*");
        }
        printf(")\n");
    }
    return 0;
}
