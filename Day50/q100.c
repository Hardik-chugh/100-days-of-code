#include <stdio.h>
#include <string.h>

int main() {
    char str[500];
    scanf("%s", str);

    int len = strlen(str), comma = 0;
    for (int i = 0; i < len; i++) {
        for (int j = i; j < len; j++) {
            if (comma) printf(",");
            for (int k = i; k <= j; k++) printf("%c", str[k]);
            comma = 1;
        }
    }
    printf("\n");
    return 0;
}
