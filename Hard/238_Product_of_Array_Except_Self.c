#include <stdlib.h>
/* LeetCode 238: Product of Array Except Self */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* answer = (int*)malloc((size_t)numsSize * sizeof(int));
    int prefix = 1;
    for (int i = 0; i < numsSize; ++i) { answer[i] = prefix; prefix *= nums[i]; }
    int suffix = 1;
    for (int i = numsSize - 1; i >= 0; --i) { answer[i] *= suffix; suffix *= nums[i]; }
    *returnSize = numsSize;
    return answer;
}
