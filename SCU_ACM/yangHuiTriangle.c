#include <stdio.h>

unsigned long long int factorial(int n) {
    if (n == 0 || n == 1) return 1;
    return n * factorial(n - 1);
}

unsigned long long int Cnn(int lower, int upper) {
    if (lower == upper || upper == 0) return 1;
    return (factorial(lower))/(factorial(upper) * factorial(lower - upper));
}

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j <= i; ++j){
            printf("%-4lld", Cnn(i,j));
        }
        printf("\n");
    }
}