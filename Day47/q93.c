#include <stdio.h>

int main() {
    char a[500], b[500];
    int cnt[256] = {0};
    scanf("%s %s", a, b);

    for (int i = 0; a[i] != '\0'; i++) cnt[(unsigned char)a[i]]++;
    for (int i = 0; b[i] != '\0'; i++) cnt[(unsigned char)b[i]]--;

    for (int i = 0; i < 256; i++) {
        if (cnt[i] != 0) {
            printf("Not anagrams\n");
            return 0;
        }
    }
    printf("Anagrams\n");
    return 0;
}
