#include <stdio.h>
#include <ctype.h>

int main() {
    char str[500];
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if ((i == 0 || str[i - 1] == ' ') && str[i] != ' ') {
            printf("%c.", toupper(str[i]));
        }
    }
    printf("\n");
    return 0;
}
