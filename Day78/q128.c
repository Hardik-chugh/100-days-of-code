#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp = fopen("text.txt", "r");
    if (fp == NULL) {
        printf("Cannot open text.txt\n");
        return 1;
    }

    int ch, v = 0, c = 0;
    while ((ch = fgetc(fp)) != EOF) {
        char low = tolower(ch);
        if (low >= 'a' && low <= 'z') {
            if (low == 'a' || low == 'e' || low == 'i' || low == 'o' || low == 'u') v++;
            else c++;
        }
    }
    fclose(fp);
    printf("Vowels: %d\nConsonants: %d\n", v, c);
    return 0;
}
