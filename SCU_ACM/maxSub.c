/*
描述

给出一段序列，选出其中连续且非空的一段使得这段和最大。

输入

第一行是一个正整数 
n (1≤n≤200000)，表示了序列的长度。

接下来的 
n 行包含 
n 个绝对值不大于 
10000 的整数 
a i
 ，描述了这段序列。

输出

该序列的最大的子段和。

样例

输入

7
2
-4
3
-1
2
-4
3
输出

4
*/

#include <stdio.h>
//it's called Kadane algorithm.

// 返回最大子数组的和
int maxSubArray(int* nums, int numsSize) {
    // 如果全是负数，至少得选一个，所以初始化为 nums[0]
    int max_so_far = nums[0]; 
    int current_max = nums[0];
    
    for (int i = 1; i < numsSize; i++) {
        // 核心逻辑：如果前面的累计和加上当前数，还不如当前数自己大，
        // 那就果断抛弃前面的所有元素，从当前元素重新开始。
        // 相当于动态地决定“左边界”要不要抛弃。
        if (current_max + nums[i] > nums[i]) {
            current_max = current_max + nums[i];
        } else {
            current_max = nums[i];
        }
        
        // 更新历史最大值
        if (current_max > max_so_far) {
            max_so_far = current_max;
        }
    }
    return max_so_far;
}

int main() {
    int n;
    scanf("%d", &n);
    int seq[200000];
    for (int i = 0; i < n; ++i) {
        scanf("%d", seq + i);
    }
    printf("%d\n", maxSubArray(seq, n));
}