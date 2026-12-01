#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);

    for (int i = 0; i < n; ++i) {
        int x, y;
        scanf("%d%d", &x, &y);
        int loopTime = (y - x) / 2;

        for (int j = 0; j <= loopTime; ++j) {
            printf("%d %d %d\n", j, y - x - 2 * j, 2 * x - y + j);
        }
    }
}