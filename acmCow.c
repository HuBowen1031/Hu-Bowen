#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    

    for (int k = 0; k < n; ++k) {
        int mature = 1;
        int underage[3] = {0};
        int years;
        scanf("%d", &years);
        for (int i = 1; i < years; ++i) {
            mature += underage[2]; //just turned mature
            for (int j = 2; j >= 1; --j) { //growth
                underage[j] = underage[j - 1];
            } 
            underage[0] = mature; //each mature cow deliver one new.
        }
        printf("%d\n", mature + underage[0] + underage[1] + underage[2]);
    }
}