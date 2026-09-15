#include <stdio.h>

int main() {
    int n, arr[101], val;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    scanf("%d", &val);

    int i = n - 1;
    while (i >= 0 && arr[i] > val) {
        arr[i + 1] = arr[i];
        i--;
    }
    arr[i + 1] = val;
    n++;

    for (int j = 0; j < n; j++) {
        printf("%d", arr[j]);
        if (j < n - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
