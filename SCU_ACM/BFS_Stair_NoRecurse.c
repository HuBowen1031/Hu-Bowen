#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    /* 先把所有询问读进来，顺便找出最大的 i，只算到它为止 */
    int *q = malloc(sizeof(int) * (size_t)n);
    int maxi = 0;
    for (int j = 0; j < n; ++j) {
        scanf("%d", &q[j]);
        if (q[j] > maxi) maxi = q[j];
    }

    /* 答案增长极快：f[46] 还在 int 范围内，f[47] 就溢出了，必须用 long long */
    long long *f = malloc(sizeof(long long) * ((size_t)maxi + 1));
    f[0] = 1;                 /* 0 级台阶：空走法算 1 种 */
    if (maxi >= 1) f[1] = 1;  /* 1 级台阶：只有 1 种 */

    /* 递推：f[k] = f[k-1] + f[k-2] */
    for (int k = 2; k <= maxi; ++k)
        f[k] = f[k - 1] + f[k - 2];

    /* 每组询问 O(1) 输出 */
    for (int j = 0; j < n; ++j)
        printf("%lld\n", f[q[j]]);

    free(q);
    free(f);
    return 0;
}
