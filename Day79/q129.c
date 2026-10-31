#include <stdio.h>

int main() {
    FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Cannot open numbers.txt\n");
        return 1;
    }

    int num, sum = 0, cnt = 0;
    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        cnt++;
    }
    fclose(fp);
    printf("Sum = %d\nAverage = %.2f\n", sum, cnt ? (double)sum / cnt : 0.0);
    return 0;
}
