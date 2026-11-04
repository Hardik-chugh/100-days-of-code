#include <stdio.h>
#include <string.h>

enum Month { JAN, FEB, MAR, APR, MAY, JUN, JUL, AUG, SEP, OCT, NOV, DEC };

int main() {
    char s[10];
    scanf("%s", s);

    const char *m[] = {
        "JAN", "FEB", "MAR", "APR", "MAY", "JUN",
        "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"
    };

    int idx = -1;
    for (int i = 0; i < 12; i++) {
        if (strcmp(s, m[i]) == 0) {
            idx = i;
            break;
        }
    }

    switch ((enum Month)idx) {
        case FEB: printf("28 or 29 days\n"); break;
        case APR: case JUN: case SEP: case NOV:
            printf("30 days\n"); break;
        case JAN: case MAR: case MAY: case JUL:
        case AUG: case OCT: case DEC:
            printf("31 days\n"); break;
        default: printf("Invalid month\n");
    }
    return 0;
}
