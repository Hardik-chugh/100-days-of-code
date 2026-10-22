#include <stdio.h>
#include <ctype.h>

int main() {
    char s[500];
    fgets(s, sizeof(s), stdin);

    int cap = 1;
    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        if (s[i] == ' ') cap = 1;
        else if (cap) {
            s[i] = toupper(s[i]);
            cap = 0;
        } else {
            s[i] = tolower(s[i]);
        }
        printf("%c", s[i]);
    }
    printf("\n");
    return 0;
}
