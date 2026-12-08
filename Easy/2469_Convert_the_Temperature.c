#include <stdlib.h>
/* LeetCode 2469: Convert the Temperature */
double* convertTemperature(double celsius, int* returnSize) {
    double* result = (double*)malloc(2 * sizeof(double));
    result[0] = celsius + 273.15;
    result[1] = celsius * 1.80 + 32.0;
    *returnSize = 2;
    return result;
}
