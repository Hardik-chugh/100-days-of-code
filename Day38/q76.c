#include <stdio.h>

int main() {
    int r, c, mat[50][50];
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &mat[i][j]);

    if (r != c) {
        printf("False\n");
        return 0;
    }

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (mat[i][j] != mat[j][i]) {
                printf("False\n");
                return 0;
            }
        }
    }
    printf("True\n");
    return 0;
}
