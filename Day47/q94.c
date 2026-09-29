#include <stdio.h>
#include <string.h>

int main() {
    char str[500], longest[200] = "";
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    char *tok = strtok(str, " ");
    while (tok != NULL) {
        if (strlen(tok) > strlen(longest)) strcpy(longest, tok);
        tok = strtok(NULL, " ");
    }
    printf("%s\n", longest);
    return 0;
}
