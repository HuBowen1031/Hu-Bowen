#include <stdio.h>

int main() {
    int m;
    scanf("%d", &m);

    for (int i = 0; i < m; ++i) {
        int sum = 0;
        int seq[1001];
        int j;
        for (j = 0; j < 1000; ++j) {
            scanf("%d", seq + j);
            sum += seq[j];
            if (seq[j] == 0) break;
        }
        j++;
        int supposedSum = (1 + j) * j / 2;
        printf("%d\n",supposedSum - sum);
    }
}