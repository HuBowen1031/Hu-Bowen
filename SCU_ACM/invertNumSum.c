#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; ++i) {
        int a, b;
        scanf("%d%d", &a, &b);
        //save time: filter symmetry and do a quick judgement of bigger number
        if (a + b == 0) {
            printf("0.000\n");
            continue;
        }
        if (a == b) {
            printf("%.3lf\n", 1.0 / a);
            continue;
        }
        if (a > b) {
            int temp = a;
            a = b;
            b = temp;
        }
        double sum = 0;
        for (int j = a; j <= b; ++j) {
            if (j != 0) sum += (1.0) / j;
        }
        printf("%.3lf\n", sum);
    }
}