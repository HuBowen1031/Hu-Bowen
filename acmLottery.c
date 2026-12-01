#include <stdio.h>
#include <stdlib.h>
unsigned long long int factorial(int n) {
    if (n == 0 || n == 1) return 1;
    return n * factorial(n - 1);
}

int main() {
    int n;
    scanf("%d",&n);
    int total = factorial(n); //A(n,n)

    int *sequence = malloc(n * sizeof(int));

    //cannot think of better ways. We iter.
    //there are n! different scenarios. Not big. Only problem is to arrange.

    for (int i = 0; i < n; ++i) {
        sequence[i] = i;
    } //make ordered first
}