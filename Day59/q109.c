#include <stdio.h>

int main() {
    int n, k, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &k);

    int sum = 0;
    for (int i = 0; i < k; i++) sum += arr[i];

    int best = sum;
    for (int i = k; i < n; i++) {
        sum += arr[i] - arr[i - k];
        if (sum > best) best = sum;
    }
    printf("%d\n", best);
    return 0;
}
