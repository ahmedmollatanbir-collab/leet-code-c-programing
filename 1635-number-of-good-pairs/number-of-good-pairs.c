int numIdenticalPairs(int* nums, int numsSize) {
    int freq[101] = {0};
    int goodPairs = 0;

    for (int i = 0; i < numsSize; i++) {
        int val = nums[i];
        goodPairs += freq[val];
        freq[val]++;
    }

    return goodPairs;
}