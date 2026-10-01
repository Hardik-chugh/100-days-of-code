#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[500], *w[25];
    int n = 0;
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    char *t = strtok(str, " ");
    while (t != NULL) {
        w[n++] = t;
        t = strtok(NULL, " ");
    }

    for (int i = 0; i < n - 1; i++) printf("%c.", toupper(w[i][0]));
    if (n > 1) printf(" ");
    if (n > 0) printf("%s\n", w[n - 1]);
    return 0;
}
