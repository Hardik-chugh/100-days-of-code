#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL || out == NULL) {
        if (in) fclose(in);
        if (out) fclose(out);
        return 1;
    }

    int ch;
    while ((ch = fgetc(in)) != EOF) fputc(toupper(ch), out);

    fclose(in);
    fclose(out);
    return 0;
}
