#include <stdlib.h>
/* LeetCode 15: 3Sum */
int compareInt(const void* a, const void* b) {
    int x = *(const int*)a, y = *(const int*)b;
    return (x > y) - (x < y);
}
int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int capacity = numsSize > 2 ? numsSize * (numsSize - 1) / 2 : 1;
    int** result = (int**)malloc((size_t)capacity * sizeof(int*));
    int* columns = (int*)malloc((size_t)capacity * sizeof(int));
    int count = 0;
    qsort(nums, (size_t)numsSize, sizeof(int), compareInt);
    for (int i = 0; i < numsSize - 2; ++i) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        int left = i + 1, right = numsSize - 1;
        while (left < right) {
            long sum = (long)nums[i] + nums[left] + nums[right];
            if (sum < 0) ++left;
            else if (sum > 0) --right;
            else {
                result[count] = (int*)malloc(3 * sizeof(int));
                result[count][0] = nums[i]; result[count][1] = nums[left]; result[count][2] = nums[right];
                columns[count++] = 3;
                int lv = nums[left], rv = nums[right];
                while (left < right && nums[left] == lv) ++left;
                while (left < right && nums[right] == rv) --right;
            }
        }
    }
    *returnSize = count; *returnColumnSizes = columns;
    return result;
}
