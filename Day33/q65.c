#include <stdio.h>

int main() {
    int n, arr[100], key;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &key);

    int l = 0, r = n - 1;
    while (l <= r) {
        int m = (l + r) / 2;
        if (arr[m] == key) {
            printf("Found at index %d\n", m);
            return 0;
        }
        if (arr[m] < key) l = m + 1;
        else r = m - 1;
    }
    printf("-1\n");
    return 0;
}
