#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
/* LeetCode 217: Contains Duplicate */
int compareInt(const void* a, const void* b) {
    int x = *(const int*)a, y = *(const int*)b;
    return (x > y) - (x < y);
}
bool containsDuplicate(int* nums, int numsSize) {
    qsort(nums, (size_t)numsSize, sizeof(int), compareInt);
    for (int i = 1; i < numsSize; ++i) if (nums[i] == nums[i - 1]) return true;
    return false;
}
