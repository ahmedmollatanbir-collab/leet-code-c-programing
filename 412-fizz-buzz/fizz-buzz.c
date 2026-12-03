#include <stdlib.h>
#include <stdio.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** answer = (char**)malloc(sizeof(char*) * n);
    if (answer == NULL) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 1; i <= n; i++) {
        // 0-indexed in C array corresponds to 1-indexed i in problem statement
        if (i % 3 == 0 && i % 5 == 0) {
            answer[i - 1] = (char*)malloc(9); // "FizzBuzz\0"
            if (answer[i - 1]) {
                snprintf(answer[i - 1], 9, "FizzBuzz");
            }
        } else if (i % 3 == 0) {
            answer[i - 1] = (char*)malloc(5); // "Fizz\0"
            if (answer[i - 1]) {
                snprintf(answer[i - 1], 5, "Fizz");
            }
        } else if (i % 5 == 0) {
            answer[i - 1] = (char*)malloc(5); // "Buzz\0"
            if (answer[i - 1]) {
                snprintf(answer[i - 1], 5, "Buzz");
            }
        } else {
            // Up to 10^4 (5 digits) + null terminator; 12 bytes is safely large
            answer[i - 1] = (char*)malloc(12);
            if (answer[i - 1]) {
                snprintf(answer[i - 1], 12, "%d", i);
            }
        }
    }

    return answer;
}