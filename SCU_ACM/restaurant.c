#include <stdio.h>

int main() {
    int n, l, k, y;
    scanf("%d%d%d%d", &n, &l, &k, &y);

    int timeTable[3] = {
        l + k + y,              //A
        2 * l + k,              //B
        3 * l + 3 * k + 2 * y   //C
    };

    int minTime = 33550336;
    getchar(); //get rid of the \n left in the buffer
    for (int i = 0; i < n; ++i) {
        int c;
        int queuetime = 0;
        while ((c = getchar()) != '\n') {
            queuetime += timeTable[c - 'A'];
        }
        if (queuetime < minTime) minTime = queuetime;
    }
    printf("%d\n", minTime);
}