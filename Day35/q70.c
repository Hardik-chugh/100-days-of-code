#include <stdio.h>

int main() {
    int n, k, arr[100], out[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);

    k %= n;
    for (int i = 0; i < n; i++) out[(i + k) % n] = arr[i];

    for (int i = 0; i < n; i++) {
        printf("%d", out[i]);
        if (i < n - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
