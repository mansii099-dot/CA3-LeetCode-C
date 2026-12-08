#include <stdlib.h>
#include <stdio.h>
#include <string.h>
/* LeetCode 412: Fizz Buzz */
char** fizzBuzz(int n, int* returnSize) {
    char** answer = (char**)malloc((size_t)n * sizeof(char*));
    for (int i = 1; i <= n; ++i) {
        answer[i - 1] = (char*)malloc(9);
        if (i % 15 == 0) strcpy(answer[i - 1], "FizzBuzz");
        else if (i % 3 == 0) strcpy(answer[i - 1], "Fizz");
        else if (i % 5 == 0) strcpy(answer[i - 1], "Buzz");
        else sprintf(answer[i - 1], "%d", i);
    }
    *returnSize = n;
    return answer;
}
