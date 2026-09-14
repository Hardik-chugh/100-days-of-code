#include <stdio.h>

int main() {
    char num[100];
    int freq[10] = {0};
    scanf("%s", num);

    for (int i = 0; num[i] != '\0'; i++) {
        if (num[i] >= '0' && num[i] <= '9') freq[num[i] - '0']++;
    }

    int best = 0;
    for (int d = 1; d < 10; d++) {
        if (freq[d] > freq[best]) best = d;
    }
    printf("%d\n", best);
    return 0;
}
