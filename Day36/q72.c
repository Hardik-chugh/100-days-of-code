#include <stdio.h>

int main() {
    int r, c, val, sum = 0;
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r * c; i++) {
        scanf("%d", &val);
        sum += val;
    }
    printf("%d\n", sum);
    return 0;
}
