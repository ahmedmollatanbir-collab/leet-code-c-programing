#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* answer = (int*)malloc((size_t)numsSize * sizeof(int));
    if (!answer) {
        *returnSize = 0;
        return NULL;
    }

    // Pass 1: answer[i] stores the product of all elements to the left of i
    int prefix = 1;
    for (int i = 0; i < numsSize; i++) {
        answer[i] = prefix;
        prefix *= nums[i];
    }

    // Pass 2: multiply answer[i] by the product of all elements to the right of i
    int suffix = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] *= suffix;
        suffix *= nums[i];
    }

    return answer;
}