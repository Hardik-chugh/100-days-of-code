#include <stdio.h>

int main() {
    int m, n, a[100], b[100], out[200];
    scanf("%d", &m);
    for (int i = 0; i < m; i++) scanf("%d", &a[i]);
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &b[i]);

    int i = 0, j = 0, k = 0;
    while (i < m && j < n) out[k++] = (a[i] <= b[j]) ? a[i++] : b[j++];
    while (i < m) out[k++] = a[i++];
    while (j < n) out[k++] = b[j++];

    for (int x = 0; x < k; x++) {
        printf("%d", out[x]);
        if (x < k - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
