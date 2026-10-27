#include <stdio.h>

int main() {
    char text[500];
    fgets(text, sizeof(text), stdin);

    FILE *fp = fopen("data.txt", "a");
    if (fp == NULL) {
        printf("Cannot open data.txt\n");
        return 1;
    }

    fprintf(fp, "\n%s", text);
    fclose(fp);
    printf("File updated successfully with appended text.\n");
    return 0;
}
