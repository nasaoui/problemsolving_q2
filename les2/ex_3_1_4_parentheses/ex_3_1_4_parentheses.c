//
// Created by nasee on 12/4/2026.
//
#include <stdio.h>
#include <stdbool.h>
#define N 2

int main(void) {
    int non_closed = 0;
    bool valid = true;

    int arr[N] = {'(', ')'};
    for (int i = 0; i < N; ++i) {
        if (arr[i] == ')' && non_closed != 0) {
            non_closed -= 1;
            continue;
        }
        if (arr[i] == '('){
            non_closed += 1;
        }
        else {
            valid = false;
            break;
        }
    }
    if (valid == true && non_closed == 0){
        printf("true");
    }
    else {
        printf("false");
    }
    return 0;
}