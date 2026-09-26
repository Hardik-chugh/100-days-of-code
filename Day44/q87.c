#include <stdio.h>

int main() {
    char str[500];
    int sp = 0, dig = 0, spec = 0;
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if (str[i] == ' ') sp++;
        else if (str[i] >= '0' && str[i] <= '9') dig++;
        else if (!((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))) spec++;
    }
    printf("Spaces=%d, Digits=%d, Special=%d\n", sp, dig, spec);
    return 0;
}
