#include <stdio.h>
#include <string.h>

enum Role { ADMIN, USER, GUEST };

int main() {
    char s[20];
    scanf("%s", s);

    enum Role r = GUEST;
    if (strcmp(s, "ADMIN") == 0) r = ADMIN;
    else if (strcmp(s, "USER") == 0) r = USER;

    if (r == ADMIN) printf("Welcome Admin!\n");
    else if (r == USER) printf("Welcome User!\n");
    else printf("Welcome Guest!\n");
    return 0;
}
