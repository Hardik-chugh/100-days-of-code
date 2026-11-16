#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

struct Student getTopper(struct Student s[], int n) {
    int top = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[top].marks) top = i;
    }
    return s[top];
}

int main() {
    int n;
    struct Student s[50];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", s[i].name, &s[i].roll_no, &s[i].marks);
    }

    struct Student best = getTopper(s, n);
    printf("Top Student: %s | Roll: %d | Marks: %d\n", best.name, best.roll_no, best.marks);
    return 0;
}
