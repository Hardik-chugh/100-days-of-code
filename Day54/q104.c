#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int total = n * (n + 1) / 2;
    int left = 0;
    for (int x = 1; x <= n; x++) {
        left += x;
        if (left == total - left + x) {
            printf("%d\n", x);
            return 0;
        }
    }
    printf("-1\n");
    return 0;
}
