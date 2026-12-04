//
// Created by nasee on 3/12/2026.
//
#include <stdio.h>
#define ROWS 4

int main()
{
    for (int i = 1; i <= ROWS; ++i)
    {
        for (int offset = (ROWS - i); offset > 0; --offset) {
            printf(" ");
        }
        for (int j = i; j >= 1; --j)
        {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}