#include <stdio.h>
#include <string.h>

enum Signal { RED, YELLOW, GREEN };

int main() {
    char s[20];
    scanf("%s", s);

    enum Signal sig = RED;
    if (strcmp(s, "YELLOW") == 0) sig = YELLOW;
    else if (strcmp(s, "GREEN") == 0) sig = GREEN;

    switch (sig) {
        case RED:    printf("Stop\n"); break;
        case YELLOW: printf("Wait\n"); break;
        case GREEN:  printf("Go\n"); break;
    }
    return 0;
}
