#include <stdlib.h>
/* LeetCode 1929: Concatenation of Array */
int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int* answer = (int*)malloc((size_t)2 * numsSize * sizeof(int));
    for (int i = 0; i < numsSize; ++i) answer[i] = answer[i + numsSize] = nums[i];
    *returnSize = 2 * numsSize;
    return answer;
}
