/* LeetCode 283: Move Zeroes */
void moveZeroes(int* nums, int numsSize) {
    int next = 0;
    for (int i = 0; i < numsSize; ++i) if (nums[i] != 0) nums[next++] = nums[i];
    while (next < numsSize) nums[next++] = 0;
}
