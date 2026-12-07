#include <stdio.h>
#include <math.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; ++i) {
        int a;
        scanf("%d", &a);
        if (a < 0) {
            printf("error\n");
            continue;
        }
        if (a == 0) {
            printf("0.00000\n");
            continue;
        }
        //find a nearest solution
        int j;
        for (j = 1; j * j < a; ++j) {
            //donothing();
        }
        double x = (double)j;
        double nx = 0.5 * (x + a / x);
        while (fabs(nx - x) > 0.0000001) {
            x = nx;
            nx = 0.5 * (x + a / x);
        }
        
        printf("%.5f\n", nx);
    }
}