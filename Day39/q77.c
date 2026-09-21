#include <stdio.h>

int main() {
    int r, c, mat[50][50];
    scanf("%d %d", &r, &c);

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &mat[i][j]);

    int limit = (r < c) ? r : c;
    for (int i = 0; i < limit; i++) {
        for (int j = i + 1; j < limit; j++) {
            if (mat[i][i] == mat[j][j]) {
                printf("False\n");
                return 0;
            }
        }
    }
    printf("True\n");
    return 0;
}
