//我采用部分冒泡

#include <stdio.h>

void sortFirstN(int number, int seq[], int seqLen) {
    for (int i = 0; i < number; ++i) {
        for (int j = seqLen - 1; j > i; --j) {
            if (seq[j] > seq[j - 1]) {
                int temp = seq[j - 1];
                seq[j - 1] = seq[j];
                seq[j] = temp;
            }
        }
    }
}

int main() {
    int m, n;
    scanf("%d%d", &n, &m);

    int seq[100];
    for (int i = 0; i < n; ++i) scanf("%d", (seq + i));

    sortFirstN(m, seq, n);

    for (int i = 0; i < m; ++i) printf("%d ",seq[i]);
    printf("\n");
}