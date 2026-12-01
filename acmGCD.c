#include <stdio.h>


int GCD(int a, int b) {
    /*Get Greatest Common Divisor*/
    if(a % b != 0) {
        return GCD(b, a % b);
    }
    else return b;
}

int main() {
    int n;
    
    scanf("%d", &n);

    int data[4] = {0};
    for (int i = 0; i < n; ++i) {
        int currentGCD = 0;
        scanf("%d,%d,%d,%d", data, data + 1, data + 2, data + 3);
        for (int j = 0; j < 4; ++j) {
            currentGCD = GCD(currentGCD, data[j]);
        }
        printf("%d\n", currentGCD);
    }
}