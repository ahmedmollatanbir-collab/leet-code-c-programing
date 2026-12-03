void moveZeroes(int* nums, int numsSize) {
    int write_idx = 0;

    for (int read_idx = 0; read_idx < numsSize; read_idx++) {
        if (nums[read_idx] != 0) {
            if (write_idx != read_idx) {
                int temp = nums[write_idx];
                nums[write_idx] = nums[read_idx];
                nums[read_idx] = temp;
            }
            write_idx++;
        }
    }
}