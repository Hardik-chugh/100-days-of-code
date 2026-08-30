#include <stdio.h>
#include <string.h>

int main() {
    char s[50];
    scanf("%s", s);

    int n = strlen(s);
    if (n > 1) {
        char ch = s[0];
        s[0] = s[n - 1];
        s[n - 1] = ch;
    }

    printf("%s\n", s);
    return 0;
}
