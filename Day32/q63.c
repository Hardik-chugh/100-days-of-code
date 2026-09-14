#include <stdio.h>

int main() {
    int n1, n2, a[100], b[100], res[200];
    scanf("%d", &n1);
    for (int i = 0; i < n1; i++) scanf("%d", &a[i]);
    scanf("%d", &n2);
    for (int i = 0; i < n2; i++) scanf("%d", &b[i]);

    for (int i = 0; i < n1; i++) res[i] = a[i];
    for (int i = 0; i < n2; i++) res[n1 + i] = b[i];

    for (int i = 0; i < n1 + n2; i++) {
        printf("%d", res[i]);
        if (i < n1 + n2 - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
