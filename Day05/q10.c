#include <stdio.h>

int main() {
    int s, hrs, mins, secs;
    scanf("%d", &s);

    hrs = s / 3600;
    mins = (s % 3600) / 60;
    secs = s % 60;
    printf("%d:%d:%d\n", hrs, mins, secs);
    return 0;
}
