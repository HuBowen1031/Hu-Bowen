#include <stdio.h>
#include <stdlib.h>
//思路：双条件两次冒泡->对两个数据处理
int main() {
    int n, i;
    scanf("%d", &n);  // 有n组数据
    for (i = 0; i < n; i++) {
        // 请将代码写在这里
        int m;
        scanf("%d", &m);
        int seq[100];
        for (int j = 0; j < m; ++j) {
            scanf("%d", seq + j);
        }

        for (int j = 0; j < 2; ++j) {
            for (int k = m - 1; k > j; --k) {
                if (abs(seq[k]) > abs(seq[k - 1]) || 
                (abs(seq[k]) == abs(seq[k - 1])) && seq[k] > seq[k - 1] ) {
                    int temp = seq[k];
                    seq[k] = seq[k - 1];
                    seq[k - 1] = temp;
                }
            }
        }
        int num1 = seq[0];
        int num2 = seq[1];
        //make num1 > num2
        if (num1 < num2) {
            int temp = num1;
            num1 = num2;
            num2 = temp;
        }
        printf("%d %d\n", num1, num2);
    }
    
    return 0;
}