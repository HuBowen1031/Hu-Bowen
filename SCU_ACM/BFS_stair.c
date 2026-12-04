#include <stdio.h>

int search(int current, int step, int target) {
    if (current + step > target) return 0;
    else if (current + step == target) return 1;
    else {
        return search(current + step, 1, target) + search(current + step, 2, target);
    }
}

int main() {
    int n, i;
    scanf("%d", &n);

    for (int j = 0; j < n; ++j) {
        int i;
        scanf("%d", &i);
        int result = search(0, 1, i) + search(0, 2, i);
        if (i == 0) result = 1;
        printf("%d\n", result);
    }
}