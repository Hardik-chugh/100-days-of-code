#include <stdio.h>

int main() {
    int n, nums[100], ans[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    int pref = 1;
    for (int i = 0; i < n; i++) {
        ans[i] = pref;
        pref *= nums[i];
    }

    int suff = 1;
    for (int i = n - 1; i >= 0; i--) {
        ans[i] *= suff;
        suff *= nums[i];
    }

    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d", ans[i]);
        if (i < n - 1) printf(",");
    }
    printf("]\n");
    return 0;
}
