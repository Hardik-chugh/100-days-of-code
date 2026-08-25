#include <stdio.h>

int main() {
    int n, temp, rev = 0;
    scanf("%d", &n);

    temp = n;
    while (temp > 0) {
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }

    printf("%s\n", (n >= 0 && rev == n) ? "Palindrome" : "Not palindrome");
    return 0;
}
