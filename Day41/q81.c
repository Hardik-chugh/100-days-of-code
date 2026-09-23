#include <stdio.h>

int main() {
    char str[500];
    fgets(str, sizeof(str), stdin);

    int len = 0;
    while (str[len] != '\0' && str[len] != '\n') len++;
    printf("%d\n", len);
    return 0;
}
