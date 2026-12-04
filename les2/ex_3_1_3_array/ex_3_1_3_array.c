//
// Created by nasee on 12/4/2026.
//
#define N 5
#include <stdio.h>

int main(void) {
    int nums[N] = {4, 5, 2, 1, 9};
    int min = nums[0];
    for (int i = N; i > 0; i--) {
        if (nums[i] < min) {
            min = nums[i];
        }
    }
    printf("Minimum: %d", min);
    return 0;
}