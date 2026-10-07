#include <stdio.h>

int main() {
    int n, nums[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &nums[i]);

    int cand = nums[0], cnt = 1;
    for (int i = 1; i < n; i++) {
        if (nums[i] == cand) cnt++;
        else if (--cnt == 0) {
            cand = nums[i];
            cnt = 1;
        }
    }

    int total = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] == cand) total++;
    }
    printf("%d\n", (total > n / 2) ? cand : -1);
    return 0;
}
