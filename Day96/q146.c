#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[50];
    int id;
    struct Date joinDate;
};

int main() {
    struct Employee emp;
    scanf("%s %d %d %d %d", emp.name, &emp.id,
          &emp.joinDate.day, &emp.joinDate.month, &emp.joinDate.year);

    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n",
           emp.name, emp.id, emp.joinDate.day, emp.joinDate.month, emp.joinDate.year);
    return 0;
}
