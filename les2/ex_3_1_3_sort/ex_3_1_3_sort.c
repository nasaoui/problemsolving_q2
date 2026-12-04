//
// Created by nasee on 12/4/2026.
//
#define N 5
#include <stdio.h>


void swapper(int nums[], int i)
{
    int temp = nums[i];
    nums[i] = nums[i+1];
    nums[i+1] = temp;
}

int main(void)
{

    int nums[N] = {4, 5, 2, 1, 9};
    for (int j = 0; j < (N-1); j++) {
        for (int i = 0; i < (N - 1); i++) {
            if (nums[i] > nums[i+1]) {
                swapper(nums, i);
            }
        }
    }
    for (int i = 0; i < N; i++)
        printf("%d ", nums[i]);
    return 0;
}