#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    if (numsSize <= 0 || nums == NULL) {
        return NULL;
    }

    int* ans = (int*)malloc((size_t)numsSize * sizeof(int));
    if (ans == NULL) {
        *returnSize = 0;
        return NULL;
    }

    ans[0] = nums[0];
    for (int i = 1; i < numsSize; i++) {
        ans[i] = ans[i - 1] + nums[i];
    }

    return ans;
}