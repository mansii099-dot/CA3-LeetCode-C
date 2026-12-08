#include <stdlib.h>
/* LeetCode 1480: Running Sum of 1D Array */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* result = (int*)malloc((size_t)numsSize * sizeof(int));
    int total = 0;
    for (int i = 0; i < numsSize; ++i) result[i] = (total += nums[i]);
    *returnSize = numsSize;
    return result;
}
