#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int age;

    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    scanf("%d", &age);

    FILE *fp = fopen("info.txt", "w");
    if (fp == NULL) {
        printf("Cannot create info.txt\n");
        return 1;
    }

    fprintf(fp, "Name: %s\nAge: %d\n", name, age);
    fclose(fp);
    printf("File created successfully! Data written to info.txt\n");
    return 0;
}
