#include <stdio.h>
#include <string.h>

int main() {
    char a[500], b[500], joined[1000];
    scanf("%s %s", a, b);

    if (strlen(a) != strlen(b)) {
        printf("Not rotation\n");
        return 0;
    }

    strcpy(joined, a);
    strcat(joined, a);
    printf("%s\n", strstr(joined, b) ? "Rotation" : "Not rotation");
    return 0;
}
