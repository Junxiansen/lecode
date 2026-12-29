#include <stdio.h>
#include <stdlib.h> // 提供 malloc, free, abs

/*
1、双层 for 循环（暴力枚举）
时间复杂度：O(n^2)（每个数都要和后面的所有数比一遍）空间复杂度：O(1)（不需要额外开数组，只用了几个临时变量

2、申请 visited 辅助数组（计数/标记）
时间复杂度：O(n)（只需要遍历一遍原数组，每次去 visited[nums[i]] 里加 1 或打标记，查一次是 O(1)
空间复杂度：O(n)

3、原地哈希（正负号标记法，本题要求的最优解）
时间复杂度：O(n)
空间复杂度：O(1)（把原数组直接当成了 visited 数组用）
*/

int* findDuplicates(int* nums, int numsSize, int* returnSize) {
    // 1. 申请结果数组（最多有 numsSize/2 个重复，直接开 numsSize 最保险）
    int* res = (int*)malloc(sizeof(int) * numsSize);
    int cnt = 0; // 记录找到了几个重复数字

    for (int i = 0; i < numsSize; i++) {
        int val = abs(nums[i]); // 取出真实值（剥掉可能存在的负号）
        int idx = val - 1;      // 算出它对应的签到柜子号

        if (nums[idx] < 0) {
            // 柜子已经是负的 -> 说明之前来过一次，现在是第二次 -> 记录答案
            res[cnt++] = val;
        } else {
            // 柜子还是正的 -> 第一次来 -> 加负号打勾
            nums[idx] = -nums[idx];
        }
    }

    *returnSize = cnt; // 告诉调用者：结果数组里一共有 cnt 个数
    return res;        // 返回结果数组的首地址
}

int main() {
    int nums[] = {4, 3, 2, 7, 8, 2, 3, 1};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    
    int returnSize = 0; // 传出参数，不需要 malloc
    int* res = findDuplicates(nums, numsSize, &returnSize);

    for (int i = 0; i < returnSize; i++) {
        printf("num%d = %d\n", i + 1, res[i]);
    }

    free(res); // 释放函数里 malloc 的内存
    return 0;
}