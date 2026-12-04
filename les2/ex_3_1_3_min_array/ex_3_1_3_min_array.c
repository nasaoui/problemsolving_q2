//
// Created by nasee on 12/4/2026.
//
#define N 5
#include <stdio.h>

int main(void) {
    int arr[N][N] = {{1,3 ,8, 9,5}, {1,3 ,8, 9,5}, {1,3 ,8, 9,5}, {1,3 ,8, 9,5}, {1,3 ,8, 9,5}};
    int min = arr[0][0];
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (arr[i][j] < min) {
                min = arr[i][j];
            }
        }
    }
    printf("Minimum: %d", min);
    return 0;
}