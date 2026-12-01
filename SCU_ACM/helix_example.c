#include <stdio.h>

/*
 * 螺旋矩阵 —— 四边界收缩法
 * 不维护指针方向/步数，而是显式记录上下左右四面"墙"，
 * 一圈一圈往里填，每条 for 对应一条边。
 */
void generate(int n, int a[n][n]) {
    int top = 0, bottom = n - 1, left = 0, right = n - 1;
    int num = 1;

    while (top <= bottom && left <= right) {
        for (int j = left; j <= right; j++) a[top][j] = num++;   // 上边：左→右
        top++;
        for (int i = top; i <= bottom; i++) a[i][right] = num++; // 右边：上→下
        right--;

        if (top <= bottom) {                                     // 最后只剩一行时不要重复填
            for (int j = right; j >= left; j--) a[bottom][j] = num++; // 下边：右→左
            bottom--;
        }
        if (left <= right) {                                     // 最后只剩一列时不要重复填
            for (int i = bottom; i >= top; i--) a[i][left] = num++;   // 左边：下→上
            left++;
        }
    }
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0)
        return 1;

    int helix[n][n];
    generate(n, helix);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf("%-5d", helix[i][j]);
        printf("\n");
    }
    return 0;
}
