#include <stdio.h>

int main() {
    int c, n;
    scanf("%s%d", &c, &n);

    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < 2 * n - 1; ++j) {
            if (j == n - 1 - i || j == n - 1 + i) putchar(c);
            else putchar('*');
        }
        printf("\n");
    }
    for (int j = 0; j < 2 * n - 1; ++j) {
       
        putchar(c);
    }
    printf("\n");
}