#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* result = (int*)malloc((size_t)numsSize * sizeof(int));
    if (result == NULL) {
        return NULL;
    }

    // Constraints guarantee 0 <= nums[i] <= 100
    int count[101] = {0};

    // 1. Count occurrences of each number
    for (int i = 0; i < numsSize; i++) {
        count[nums[i]]++;
    }

    // 2. Convert count[v] into how many numbers are strictly less than v
    int runningSum = 0;
    for (int v = 0; v <= 100; v++) {
        int freq = count[v];
        count[v] = runningSum;
        runningSum += freq;
    }

    // 3. Map each element in nums to its precomputed count
    for (int i = 0; i < numsSize; i++) {
        result[i] = count[nums[i]];
    }

    return result;
}