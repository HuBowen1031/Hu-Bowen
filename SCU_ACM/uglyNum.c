#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; ++i) {
        int testNum;
        scanf("%d", &testNum);
        while (testNum % 2 == 0) testNum /= 2;
        while (testNum % 3 == 0) testNum /= 3;
        while (testNum % 5 == 0) testNum /= 5;

        if (testNum != 1) printf("false\n");
        else printf("true\n");
    }
}