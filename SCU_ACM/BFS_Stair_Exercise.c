#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int query[n];

    int maxQuery = 0;

    for (int j = 0; j < n; ++j) {
        scanf("%d", query + j);
        if (query[j] > maxQuery) maxQuery = query[j];
    } //read in all the numbers and find max.

    int ways[maxQuery + 1];
    ways[0] = 1;
    ways[1] = 1; //initialize fibonacci.
    for (int i = 2; i <= maxQuery; ++i) {
        ways[i] = ways[i - 1] + ways[i - 2];
    }
    for (int i = 0; i < n; ++i) {
        printf("%d\n", ways[query[i]]);
    }
}