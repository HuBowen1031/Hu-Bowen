#include <stdio.h>
#include <stdlib.h>

typedef unsigned __int128 u128;

u128 factorial_calc(int n){
    u128 sum = 1;
    for (int i = 1; i <= n; ++i) {
        sum *= i;
    }
    return sum;
}

void print_u128(u128 x) { 
    if (x == 0) {
        putchar('0');
        return;
    }

    char buf[50];
    int len = 0;

    while (x > 0) {
        buf[len++] = '0' + (int)(x % 10);
        x /= 10;
    }
    int lenSave = len;
    for (int i = 0; i < 9; ++i) {
        if (len > 0) {
            len--;
            putchar(buf[len]);
            if (i == 0) {
                putchar('.');
            }
        }
        else putchar('0');
    }
    if (lenSave >= 10) {
        printf("e+%d\n", lenSave - 1);
    }
    else {
        printf("e+0%d\n", lenSave - 1);
    }
    
    /*
    while (len--) {
        putchar(buf[len]);
    }
    */
}

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; ++i) {
        int a, b;
        scanf("%d%d", &a, &b);
        
        if (a < 0 || b < 0) {
            printf("error\n");
            continue;
        }

        if (a == 0) a = 1;
        if (b == 0) b = 1;

        if (a == b) {
            print_u128(factorial_calc(a));
            continue;
        }

        if (a > b) {
            int temp = a;
            a = b;
            b = temp;
        }
        u128 *factorial_sum = malloc((b - a + 1) * sizeof(u128));

        factorial_sum[0] = factorial_calc(a);
        for (int j = a + 1; j <= b; ++j) {
            factorial_sum[j - a] = factorial_calc(j) + factorial_sum[j - a - 1];
        }
        print_u128(factorial_sum[b - a]);
        free(factorial_sum);
    }
}