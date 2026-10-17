#include <stdio.h>

int main() {
    char s[500], t[500];
    int freq[26] = {0};
    scanf("%s %s", s, t);

    for (int i = 0; s[i] != '\0'; i++) freq[s[i] - 'a']++;
    for (int i = 0; t[i] != '\0'; i++) freq[t[i] - 'a']--;

    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            printf("Not Anagram\n");
            return 0;
        }
    }
    printf("Anagram\n");
    return 0;
}
