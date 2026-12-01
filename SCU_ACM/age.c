#include <stdio.h>

int age_recursive(int n, int a, int k) {
    if (n == 1) return a;
    else {
        return k + age_recursive(n - 1, a, k);
    }
}

int main() {
    int n, a, k;
    scanf("%d%d%d", &n, &a, &k);
    if (n < 2 || k > 100 || a > 100 || a <= 0 || k <= 0 || n > 100) {
        printf("Wrong Number\n");
        return 0;
    }
    int year = age_recursive(n, a, k);
    
    printf("%d\n", year);
 
    
}