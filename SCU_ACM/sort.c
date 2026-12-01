#include <stdio.h>

int main() {
    int n;
    int seq[10];
    int *min = seq, *max = seq;
    for (int i = 0; i < 10; ++i) {
        scanf("%d", (seq + i));
        if (*min > seq[i]) min = seq + i;
        if (*max < seq[i]) max = seq + i;
    }

    //swap min
    int temp = *min;
    *min = seq[0];
    seq[0] = temp;

    temp = *max;
    *max = seq[9];
    seq[9] = temp;

    for (int i = 0; i < 10; ++i) {
        printf("%d ", seq[i]);
    }
    printf("\n");
}