#include <stdio.h>

int main() {
    char src[100], dst[100];
    scanf("%s %s", src, dst);

    FILE *in = fopen(src, "r");
    FILE *out = fopen(dst, "w");
    if (in == NULL || out == NULL) {
        if (in) fclose(in);
        if (out) fclose(out);
        printf("File error\n");
        return 1;
    }

    int ch;
    while ((ch = fgetc(in)) != EOF) fputc(ch, out);

    fclose(in);
    fclose(out);
    printf("File copied successfully to %s\n", dst);
    return 0;
}
