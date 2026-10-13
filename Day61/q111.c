#include <stdio.h>

int main() {
    int n, k, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);

    for (int i = 0; i <= n - k; i++) {
        int neg = 0;
        for (int j = 0; j < k; j++) {
            if (arr[i + j] < 0) {
                neg = arr[i + j];
                break;
            }
        }
        printf("%d", neg);
        if (i < n - k) printf(" ");
    }
    printf("\n");
    return 0;
}
