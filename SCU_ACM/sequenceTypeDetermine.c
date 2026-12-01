#include <stdio.h>
int testArithmeticProgression(int seq[]) {
    if (seq[4] - seq[3] == seq[3] - seq[2]
        && seq[3] - seq[2] == seq[2] - seq[1]
        && seq[2] - seq[1] == seq[1] - seq[0]) {
        return 1;
    }
    else return 0;
}

int testGeometricProgression(int seq[]) {
    if (seq[4] / seq[3] == seq[3] / seq[2]
        && seq[3] / seq[2] == seq[2] / seq[1]
        && seq[2] / seq[1] == seq[1] / seq[0]) {
        return 1;
    }
    else return 0;
}



int testFibonacci(int seq[]) {
    if (seq[4] == seq[3] + seq[2] 
    && seq[3] == seq[2] + seq[1] 
    && seq[2] == seq[1] + seq[0]) {
        return 1;
    }
    else return 0;
}




int main() {
    while (1) {
        int arr[10];
        int zeroCount = 0;
        for (int i = 0; i < 5; ++i) {
            scanf("%d", arr + i);
            if (arr[i] == 0) zeroCount++;
        }
        if (zeroCount == 5) break;

        if (testArithmeticProgression(arr)) {
            printf("case one\n");
            for (int i = 0; i < 5; ++i) {
                arr[5 + i] = arr[4 + i] + arr[4 + i] - arr[4 + i - 1];
                printf("%d ", arr[4 + i] + arr[4 + i] - arr[4 + i - 1]);
            }
            printf("\n");
        }
        
        
        if (zeroCount == 0 && testGeometricProgression(arr)) {
            printf("case two\n");
            for (int i = 0; i < 5; ++i) {
                arr[5 + i] = arr[4 + i] * arr[4 + i] / arr[4 + i - 1];
                printf("%d ", arr[4 + i] * arr[4 + i] / arr[4 + i - 1]);
            }
            printf("\n");
        }
        if (testFibonacci(arr)) {
            printf("case three\n");
            for (int i = 0; i < 5; ++i) {
                arr[5 + i] = arr[4 + i] + arr[4 + i - 1];
                printf("%d ", arr[4 + i] + arr[4 + i - 1]);
            }
            printf("\n");
        }
    }
}
