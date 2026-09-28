#include <stdio.h>
#include <ctype.h>

int main() {
    char str[500];
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        char c = tolower(str[i]);
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') printf("%c", str[i]);
    }
    printf("\n");
    return 0;
}
