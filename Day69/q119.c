#include <stdio.h>

int main() {
    int n, x, dup = -1;
    int seen[10000] = {0};
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (seen[x]) dup = x;
        seen[x] = 1;
    }
    printf("%d\n", dup);
    return 0;
}
