#include <stdio.h>
#include <string.h>

enum Menu { ADD, SUBTRACT, MULTIPLY };

int main() {
    char cmd[20];
    int a, b;
    scanf("%s %d %d", cmd, &a, &b);

    enum Menu op = MULTIPLY;
    if (strcmp(cmd, "ADD") == 0) op = ADD;
    else if (strcmp(cmd, "SUBTRACT") == 0) op = SUBTRACT;

    switch (op) {
        case ADD:      printf("%d\n", a + b); break;
        case SUBTRACT: printf("%d\n", a - b); break;
        case MULTIPLY: printf("%d\n", a * b); break;
    }
    return 0;
}
