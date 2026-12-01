#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; ++i) {
        unsigned long long int nx;
        scanf("%lld",&nx);
        unsigned long long int digit = 1;
        for (int j = 1; j <= nx; ++j) {
            digit = digit * j;
            while (digit % 10 == 0) digit /= 10;
            digit %= 10;
            printf("digit:%lld\n", digit);
        }
        printf("%lld\n", digit);
    }
}