#include <stdio.h>

int main() {
    int n, arr[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    int cur = arr[0], best = arr[0];
    for (int i = 1; i < n; i++) {
        cur = (arr[i] > cur + arr[i]) ? arr[i] : cur + arr[i];
        if (cur > best) best = cur;
    }
    printf("%d\n", best);
    return 0;
}
