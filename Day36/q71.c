#include <stdio.h>

int main() {
    int r, c, mat[50][50];
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &mat[i][j]);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("%d", mat[i][j]);
            if (j < c - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
