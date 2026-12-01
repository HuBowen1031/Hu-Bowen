#include <stdio.h>

int main() {
    int L, R;
    int N;
    scanf("%d", &N);
    int seq[100];
    for (int i = 0; i < N; ++i) scanf("%d",seq + i);
    scanf("%d%d", &L, &R);

    int sum = 0;
    for (int i = L; i <= R; ++i) {
        if ((seq[i] & 0x1) == 1) sum += seq[i];
    }
    printf("%d\n", sum);
}