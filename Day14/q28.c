#include <stdio.h>

int main() {
    int n;
    long prod = 1;
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2) prod *= i;

    printf("%ld (", prod);
    for (int i = 2; i <= n; i += 2) {
        printf("%d", i);
        if (i + 2 <= n) printf(" * ");
    }
    printf(")\n");
    return 0;
}
