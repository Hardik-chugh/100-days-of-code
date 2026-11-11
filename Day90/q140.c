#include <stdio.h>
#include <string.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    char name[50];
    enum Gender gender;
};

int main() {
    struct Person p;
    char s[20];
    scanf("%s", s);

    if (strcmp(s, "MALE") == 0) p.gender = MALE;
    else if (strcmp(s, "FEMALE") == 0) p.gender = FEMALE;
    else p.gender = OTHER;

    if (p.gender == MALE) printf("Male\n");
    else if (p.gender == FEMALE) printf("Female\n");
    else printf("Other\n");
    return 0;
}
