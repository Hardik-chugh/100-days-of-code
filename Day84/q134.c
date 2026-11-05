#include <stdio.h>
#include <string.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main() {
    char s[20];
    scanf("%s", s);

    enum Status st = TIMEOUT;
    if (strcmp(s, "SUCCESS") == 0) st = SUCCESS;
    else if (strcmp(s, "FAILURE") == 0) st = FAILURE;

    if (st == SUCCESS) printf("Operation succeeded\n");
    else if (st == FAILURE) printf("Operation failed\n");
    else printf("Operation timed out\n");
    return 0;
}
