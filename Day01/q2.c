#include <stdio.h>

int main() {
    int x, y;
    scanf("%d %d", &x, &y);

    if (y != 0)
        printf("Sum=%d, Diff=%d, Product=%d, Quotient=%d\n", x + y, x - y, x * y, x / y);
    else
        printf("Sum=%d, Diff=%d, Product=%d, Quotient=Undefined\n", x + y, x - y, x * y);

    return 0;
}
