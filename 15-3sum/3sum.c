#include <stdlib.h>

static int cmpInt(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    *returnSize = 0;
    *returnColumnSizes = NULL;
    if (nums == NULL || numsSize < 3) {
        return NULL;
    }

    qsort(nums, (size_t)numsSize, sizeof(int), cmpInt);

    int capacity = 16;
    int** res = (int**)malloc((size_t)capacity * sizeof(int*));
    int* colSizes = (int*)malloc((size_t)capacity * sizeof(int));
    if (res == NULL || colSizes == NULL) {
        free(res);
        free(colSizes);
        return NULL;
    }

    for (int i = 0; i < numsSize - 2; i++) {
        if (nums[i] > 0) {
            break;
        }
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            long long sum = (long long)nums[i] + (long long)nums[left] + (long long)nums[right];
            if (sum == 0) {
                if (*returnSize == capacity) {
                    capacity *= 2;
                    int** newRes = (int**)realloc(res, (size_t)capacity * sizeof(int*));
                    int* newCol = (int*)realloc(colSizes, (size_t)capacity * sizeof(int));
                    if (newRes == NULL || newCol == NULL) {
                        free(newRes ? newRes : res);
                        free(newCol ? newCol : colSizes);
                        return NULL;
                    }
                    res = newRes;
                    colSizes = newCol;
                }

                int* triplet = (int*)malloc(3 * sizeof(int));
                if (triplet == NULL) {
                    return NULL;
                }
                triplet[0] = nums[i];
                triplet[1] = nums[left];
                triplet[2] = nums[right];

                res[*returnSize] = triplet;
                colSizes[*returnSize] = 3;
                (*returnSize)++;

                int curLeft = nums[left];
                int curRight = nums[right];
                while (left < right && nums[left] == curLeft) {
                    left++;
                }
                while (left < right && nums[right] == curRight) {
                    right--;
                }
            } else if (sum < 0) {
                left++;
            } else {
                right--;
            }
        }
    }

    *returnColumnSizes = colSizes;
    return res;
}